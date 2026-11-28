/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180089E88
 * Callers:
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180089E18 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180099E08 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800BAB78 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
  if ( v1 && (**v1)(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 64LL))(v3, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
