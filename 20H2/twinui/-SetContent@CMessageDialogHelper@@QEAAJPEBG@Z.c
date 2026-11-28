/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180292F3C
 * Callers:
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x180293470 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803B3464 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803BE2F8 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageDialogHelper::SetContent(CMessageDialogHelper *this, const WCHAR *a2, unsigned int a3)
{
  __int64 v3; // rbx
  HSTRING_HEADER *v4; // rax
  const WCHAR *v6; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v7; // [rsp+28h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 9);
  v6 = a2;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v6, a3);
  return (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v3 + 112LL))(v3, v4[1].Reserved.Reserved1);
}
