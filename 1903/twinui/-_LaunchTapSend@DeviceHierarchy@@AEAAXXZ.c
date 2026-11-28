/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CC14
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045D6B0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180389654 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803932C4 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18045BCA8 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18045C254 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x18045C344 (-LoadStringAlloc@@YAJIPEAPEAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x18045D2D4 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x18045D4B8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18045EEB8 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this, __int64 a2, const _GUID *a3)
{
  char v4; // si
  IDataTransferBroker *ptr; // rbx
  unsigned int v6; // edx
  void *v7; // rcx
  wchar_t *pszTitle; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  unsigned int v11; // ecx
  unsigned int v12; // edx
  void *v13; // rcx
  wchar_t *pszAccName; // r8
  IPopupBase *v15; // r9
  __int64 v16; // rcx
  SOURCE_TYPE st; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx
  UINT v20; // edx
  unsigned int v21; // edx
  unsigned int *pdwContentType; // [rsp+20h] [rbp-E0h]
  unsigned int *pdwContentTypea; // [rsp+20h] [rbp-E0h]
  Microsoft::WRL::ComPtr<CProximityShareOperation> spOperation; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int dwPIDSource; // [rsp+40h] [rbp-C0h] BYREF
  Windows::ApplicationModel::DataTransfer::IDataPackage *dwContentType; // [rsp+48h] [rbp-B8h] BYREF
  SHARING_ACTIVATION_INFO sai; // [rsp+50h] [rbp-B0h] BYREF
  _GUID guidId; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szError[256]; // [rsp+B0h] [rbp-50h] BYREF

  if ( this->_fTapSendInitSuccess )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_ProximitySendDisplayUi_Start, a3);
    v4 = 0;
    if ( CoCreateGuid(&guidId) < 0 )
      goto LABEL_23;
    ptr = this->_spSharingPlatform.ptr_;
    spDataPackage.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
    if ( ptr->GetReadyDataPackage(ptr, &spDataPackage.ptr_) >= 0 )
    {
      dwContentType = spDataPackage.ptr_;
      spOperation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&spOperation);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  &spOperation.ptr_,
                  &guidId,
                  &dwContentType) >= 0
        && this->_spSharingPlatform.ptr_->GetSourceAppPID(this->_spSharingPlatform.ptr_, &dwPIDSource) >= 0 )
      {
        memset_0((void *)&sai, 0, sizeof(sai));
        pszTitle = this->_itemDescriptor.pszTitle;
        v9 = -1LL;
        v10 = -1LL;
        sai.uxSurface = SUS_DEVICES;
        do
          ++v10;
        while ( pszTitle[v10] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                    v7,
                    v6,
                    pszTitle,
                    v10,
                    (unsigned __int64)pdwContentType,
                    &sai.itemDescriptor.pszTitle) >= 0
          && (int)LoadStringAlloc(v11, &sai.itemDescriptor.pszDescription) >= 0 )
        {
          pszAccName = this->_itemDescriptor.pszAccName;
          do
            ++v9;
          while ( pszAccName[v9] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                      v13,
                      v12,
                      pszAccName,
                      v9,
                      (unsigned __int64)pdwContentTypea,
                      &sai.itemDescriptor.pszAccName) >= 0 )
          {
            v15 = this->_spPopupWindow.ptr_;
            sai.nIconResId = 9602;
            if ( CProximityShareOperation::InvokeProximitySharing(
                   spOperation.ptr_,
                   dwPIDSource,
                   &sai,
                   v15,
                   (unsigned int *)&dwContentType) >= 0 )
            {
              v4 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
                McTemplateU0q(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &ConnectCharm_ProximitySendDisplayUi_Stop,
                  (const _GUID *)(unsigned int)dwContentType);
              if ( (unsigned int)WinSqmIsOptedIn(v16) )
              {
                WriteCommonSqmData(this->_spSqmWriter.ptr_, 4LL, 0LL, 0LL, 0);
                this->_spSqmWriter.ptr_->WriteDatapointForTapToSend(
                  this->_spSqmWriter.ptr_,
                  this->_spSharingPlatform.ptr_);
              }
            }
          }
        }
        FreeSharingActivationInfo(&sai);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&spOperation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
    if ( !v4 )
    {
LABEL_23:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_ProximitySendDisplayUi_Stop, 0LL);
    }
    goto LABEL_35;
  }
  st = this->_st;
  if ( st == SOURCE_TYPE_WIN8 )
    goto LABEL_31;
  v18 = st - 1;
  if ( !v18 || (v19 = v18 - 2) == 0 )
  {
    v20 = 9538;
    goto LABEL_32;
  }
  if ( v19 != 1 )
  {
LABEL_31:
    v20 = 9535;
    goto LABEL_32;
  }
  v20 = 9541;
LABEL_32:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v20, szError, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v21, szError);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
LABEL_35:
  this->_fCharmActionCompleted = 1;
}
