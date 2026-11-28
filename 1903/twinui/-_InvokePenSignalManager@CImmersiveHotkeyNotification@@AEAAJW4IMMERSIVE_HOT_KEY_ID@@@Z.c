/*
 * XREFs of ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800BC140
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800ADB10 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenSignalManager(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  Microsoft::WRL::ComPtr<IUnknown> *v4; // rbx
  int Service; // ebx
  HRESULT v7; // eax
  void *v8; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IPenSignalManager> penSignalManager; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+58h] [rbp+20h] BYREF

  if ( !wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled((bool)this) )
    return 0LL;
  penSignalManager.ptr_ = 0LL;
  v4 = CWRLObjectWithGITSite::SiteUnk(this, &result);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&penSignalManager);
  Service = IUnknown_QueryService(
              v4->ptr_,
              &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d,
              &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d,
              (void **)&penSignalManager.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4BDu,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&penSignalManager);
    return (unsigned int)Service;
  }
  if ( ihkid != IHKID_PEN_UNDOCKED )
  {
    if ( ihkid != IHKID_PEN_DOCKED )
      goto LABEL_11;
    v7 = penSignalManager.ptr_->OnPenAttachSignal(penSignalManager.ptr_);
    v8 = retaddr;
    if ( v7 >= 0 )
      goto LABEL_11;
    v9 = 1221;
    goto LABEL_10;
  }
  v7 = penSignalManager.ptr_->OnPenDetachSignal(penSignalManager.ptr_);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 1217;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(v8, v9, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v7);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&penSignalManager);
  return 0LL;
}
