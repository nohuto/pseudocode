/*
 * XREFs of ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x180490B88
 * Callers:
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18048FFE8 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180086824 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetKeyState@CSendToMenu@@AEAAKXZ @ 0x1804906D8 (-_GetKeyState@CSendToMenu@@AEAAKXZ.c)
 */

__int64 __fastcall CSendToMenu::_IsDropTarget(CSendToMenu *this, struct IShellItem2 *a2)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  unsigned int v5; // esi
  CSendToMenu *v6; // rcx
  __int64 v7; // rdi
  unsigned int KeyState; // eax
  __int64 *v10; // [rsp+30h] [rbp-20h] BYREF
  void *v11; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+40h] [rbp-10h] BYREF
  int v13; // [rsp+44h] [rbp-Ch] BYREF

  lpVtbl = a2->lpVtbl;
  v5 = 0;
  v12 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))lpVtbl->GetBool)(
         a2,
         &PKEY_IsSendToTarget,
         &v12) >= 0
    && v12
    && ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 **))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v10) >= 0 )
  {
    if ( (int)UnMarshalFromGIT(*((_DWORD *)this + 15), &GUID_0000010e_0000_0000_c000_000000000046, &v11) >= 0 )
    {
      v13 = 1;
      v7 = *v10;
      KeyState = CSendToMenu::_GetKeyState(v6);
      if ( (*(int (__fastcall **)(__int64 *, void *, _QWORD, _QWORD, int *))(v7 + 24))(v10, v11, KeyState, 0LL, &v13) >= 0 )
      {
        LOBYTE(v5) = v13 != 0;
        (*(void (__fastcall **)(__int64 *))(*v10 + 40))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  return v5;
}
