/*
 * XREFs of ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z @ 0x18023BF64
 * Callers:
 *     ?GetState@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802361E0 (-GetState@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnExplorerOptions@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023C714 (-_OnExplorerOptions@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _IsFolderOptionsRestricted(IUnknown *punk)
{
  bool v2; // bl
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( !SHRestricted(REST_NOFOLDEROPTIONS)
    && IUnknown_QueryService(punk, &IID_IShellBrowser, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
  {
    v5 = 6LL;
    if ( (*(int (__fastcall **)(void *, const GUID *, __int64, __int64 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &CGID_Explorer,
           1LL,
           &v5,
           0LL) >= 0 )
      v2 = (v5 & 0x200000000LL) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
