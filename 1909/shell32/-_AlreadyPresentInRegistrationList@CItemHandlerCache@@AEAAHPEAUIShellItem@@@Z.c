/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18038BC1C
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18038B964 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18038BAA0 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     PathComparePaths @ 0x180037A90 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CItemHandlerCache::_AlreadyPresentInRegistrationList(CItemHandlerCache *this, struct IShellItem *a2)
{
  BOOL v3; // edi
  int v4; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  LPCWCH *ItemPtr; // rax
  int v8; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147647488LL, &pv) >= 0 )
  {
    v4 = 0;
    do
    {
      v5 = (struct _DSA *)*((_QWORD *)this + 10);
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v4 >= v6 )
        break;
      ItemPtr = (LPCWCH *)g_pfn_DSA_GetItemPtr(v5, v4);
      v8 = PathComparePaths((WCHAR *)pv, *ItemPtr);
      v3 = v8 == 2;
      ++v4;
    }
    while ( v8 != 2 );
    CoTaskMemFree(pv);
  }
  return v3;
}
