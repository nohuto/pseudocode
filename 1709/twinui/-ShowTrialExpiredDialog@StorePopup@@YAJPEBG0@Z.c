/*
 * XREFs of ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x18040EEBC
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18040D264 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x18040E7E0 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18040EBAC (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowTrialExpiredDialog(
        const wchar_t *appName,
        const wchar_t *packageFamilyName,
        __int64 a3,
        unsigned int a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  CMessageDialogHelper *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CMessageDialogHelper> spDialog; // [rsp+50h] [rbp+18h] BYREF

  spDialog.ptr_ = 0LL;
  v5 = StorePopup::ShowDialog(appName, 0x345Au, 0x3472u, a4, &spDialog);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 53;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v5);
    goto LABEL_7;
  }
  v5 = StorePopup::HandleDialogInput(spDialog.ptr_->_uiButtonIndexClicked, packageFamilyName);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 54;
    goto LABEL_5;
  }
  v6 = 0;
LABEL_7:
  ptr = spDialog.ptr_;
  if ( spDialog.ptr_ )
  {
    spDialog.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v6;
}
