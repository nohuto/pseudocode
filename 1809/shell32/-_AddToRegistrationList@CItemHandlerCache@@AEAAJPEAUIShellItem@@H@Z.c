/*
 * XREFs of ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18038DA5C
 * Callers:
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18038E84C (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802084FC (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18038DD14 (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 */

HRESULT __fastcall CItemHandlerCache::_AddToRegistrationList(CItemHandlerCache *this, struct IShellItem *a2, int a3)
{
  HDSA v6; // rax
  int v7; // eax
  int v8; // edi
  HRESULT result; // eax
  HWND v10; // rcx
  LPSTREAM ppStm; // [rsp+40h] [rbp-40h] BYREF
  WPARAM wParam; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  int *v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_QWORD *)this + 10) || (v6 = g_pfn_DSA_Create(16, 10), (*((_QWORD *)this + 10) = v6) != 0LL) )
    v7 = 0;
  else
    v7 = -2147024882;
  v15 = v7;
  v8 = CItemHandlerCache::_AlreadyPresentInRegistrationList(this, a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  result = v15;
  if ( v15 >= 0 && !v8 )
  {
    result = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, (LPUNKNOWN)a2, &ppStm);
    v15 = result;
    if ( result >= 0 )
    {
      v10 = (HWND)*((_QWORD *)this + 3);
      wParam = (WPARAM)ppStm;
      v13 = a3;
      v14 = &v15;
      if ( !SendMessageTimeoutW(v10, 0x402u, (WPARAM)&wParam, 0LL, 0x19u, 0xEA60u, &dwResult) )
        SafeReleaseMarshalInterface(&ppStm);
      return v15;
    }
  }
  return result;
}
