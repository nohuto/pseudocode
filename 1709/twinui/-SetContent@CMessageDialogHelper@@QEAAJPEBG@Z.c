/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801B6F9C
 * Callers:
 *     ?_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z @ 0x1801B7808 (-_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802D130C (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18040EBAC (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1804194F0 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageDialogHelper::SetContent(
        CMessageDialogHelper *this,
        const wchar_t *pszMessageContent,
        Microsoft::WRL::Details::Dummy a3)
{
  Windows::UI::Popups::IMessageDialog *ptr; // rbx
  __int64 v4; // rax
  const wchar_t *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v7; // [rsp+30h] [rbp-38h] BYREF

  v6[1] = (const wchar_t *)-2LL;
  v6[0] = pszMessageContent;
  ptr = this->_spDialog.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, v6, a3);
  return ((__int64 (__fastcall *)(Windows::UI::Popups::IMessageDialog *, _QWORD))ptr->put_Content)(
           ptr,
           *(_QWORD *)(v4 + 24));
}
