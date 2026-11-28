/*
 * XREFs of ?TriggerOnLastFocusedWindow@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180256C60
 * Callers:
 *     ?RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1802553F0 (-RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::TriggerOnLastFocusedWindow(GamingOverlayExperienceManager *this)
{
  unsigned __int64 celemCapacity; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IBroadcastDVRComponent> broadcastDVRComponent; // [rsp+40h] [rbp+8h] BYREF

  celemCapacity = this->_rgPublish._celemCapacity;
  broadcastDVRComponent.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&broadcastDVRComponent);
  v3 = (*(__int64 (__fastcall **)(unsigned __int64, GUID *, GUID *, Microsoft::WRL::ComPtr<IBroadcastDVRComponent> *))(*(_QWORD *)celemCapacity + 24LL))(
         celemCapacity,
         &GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
         &GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
         &broadcastDVRComponent);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parrayT + 24LL))(this->_rgPublish._parrayT);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC3Du,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v6);
    v3 = broadcastDVRComponent.ptr_->TriggerGameBarOnLastFocusedWindow(broadcastDVRComponent.ptr_);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 3135;
  }
  else
  {
    v5 = 3130;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&broadcastDVRComponent);
  return v4;
}
