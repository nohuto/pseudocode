/*
 * XREFs of ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1802707A8
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270910 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A6520 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801886A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

char __fastcall CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(CImmersiveOpenWithUI *this)
{
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> *p_spLauncherOptions; // r15
  char v3; // si
  Windows::System::ILauncherOptions2 *v4; // rbx
  Windows::System::ILauncherOptions *ptr; // rbx
  Windows::System::ILauncherOptions *v6; // rbx
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> spLauncherOptions2; // [rsp+40h] [rbp+8h] BYREF

  spLauncherOptions2.ptr_ = 0LL;
  p_spLauncherOptions = &this->_spLauncherOptions;
  v3 = 1;
  if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              &this->_spLauncherOptions,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> >)&spLauncherOptions2) < 0
    || (v4 = spLauncherOptions2.ptr_,
        WindowsDeleteString(this->_strHintAppPackageFamilyName._hstring),
        this->_strHintAppPackageFamilyName._hstring = 0LL,
        v4->get_TargetApplicationPackageFamilyName(v4, &this->_strHintAppPackageFamilyName._hstring) < 0)
    || (int)Windows::Internal::String::Initialize(&this->_strHintAppDisplayName, pszStatus, 0) < 0
    || WindowsIsStringEmpty(this->_strHintAppPackageFamilyName._hstring) )
  {
    ptr = p_spLauncherOptions->ptr_;
    WindowsDeleteString(this->_strHintAppPackageFamilyName._hstring);
    this->_strHintAppPackageFamilyName._hstring = 0LL;
    if ( ptr->get_PreferredApplicationPackageFamilyName(ptr, &this->_strHintAppPackageFamilyName._hstring) < 0
      || (v6 = p_spLauncherOptions->ptr_,
          WindowsDeleteString(this->_strHintAppDisplayName._hstring),
          this->_strHintAppDisplayName._hstring = 0LL,
          v6->get_PreferredApplicationDisplayName(v6, &this->_strHintAppDisplayName._hstring) < 0)
      || WindowsIsStringEmpty(this->_strHintAppPackageFamilyName._hstring)
      || WindowsIsStringEmpty(this->_strHintAppDisplayName._hstring) )
    {
      v3 = 0;
    }
  }
  else
  {
    this->_fTargetPfnSpecified = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLauncherOptions2);
  return v3;
}
