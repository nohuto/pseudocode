/*
 * XREFs of ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804B5840
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1804B4564 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qz @ 0x1801F8D8C (McTemplateU0qz.c)
 *     ??$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803BD494 (--$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPrintTaskPriv@@@WRL@Mi.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803C0DEC (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleDeviceTileClickEvent(
        DevicesUI *this,
        IImmersivePrintDialog *index,
        DeviceItemClickEvent *pDeviceDisplayItem,
        unsigned int pDeviceItemInterface,
        DeviceDisplayItem *__formal)
{
  AgileGitPtr *pFlowContract; // rdi
  DWORD CurrentProcessId; // eax
  BOOL v9; // eax
  _MCGEN_TRACE_CONTEXT *v10; // rcx
  DeviceDisplayItem *v11; // rsi
  __int64 v12; // rcx
  _BOOL8 v13; // r8
  IDevicesCharmSqmWriter *ptr; // rcx
  DeviceFlow *v15; // rdx
  _BOOL8 v16; // rdx
  _BOOL8 v17; // r9
  Microsoft::WRL::ComPtr<IPopupBase> spPopupBase; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IPrintTaskPriv> spPrintTask; // [rsp+48h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IPrintManagerPriv> spPrintMgrPriv; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersivePrintDialog> spPrintDialog; // [rsp+88h] [rbp+38h] BYREF
  DeviceItemClickEvent *dwCurrentSession; // [rsp+90h] [rbp+40h] BYREF

  dwCurrentSession = pDeviceDisplayItem;
  spPrintDialog.ptr_ = index;
  pFlowContract = (AgileGitPtr *)this->_pFlowContract;
  CurrentProcessId = GetCurrentProcessId();
  v9 = ProcessIdToSessionId(CurrentProcessId, (DWORD *)&dwCurrentSession);
  v11 = __formal;
  if ( v9 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0qz(v10, &ConnectCharm_Print_Start, (unsigned int)dwCurrentSession, __formal->szID);
  spPrintDialog.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintDialog);
  if ( CoCreateInstance(
         &GUID_a6787db4_f958_4938_855b_594534865351,
         0LL,
         4u,
         &GUID_a7d04ce0_9fde_4e03_9ab2_1dd9255bee9c,
         (LPVOID *)&spPrintDialog.ptr_) >= 0 )
  {
    spPopupBase.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupBase);
    if ( ((__int64 (__fastcall *)(IPopupBase *, GUID *, Microsoft::WRL::ComPtr<IPopupBase> *))this->_spPopupWindow.ptr_->QueryInterface)(
           this->_spPopupWindow.ptr_,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &spPopupBase) >= 0
      && CoAllowSetForegroundWindow(spPrintDialog.ptr_, 0LL) >= 0 )
    {
      spPrintMgrPriv.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintMgrPriv);
      if ( (int)AgileGitPtr::CopyLocal(
                  pFlowContract + 4,
                  &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                  (void **)&spPrintMgrPriv.ptr_) >= 0 )
      {
        spPrintTask.ptr_ = 0LL;
        if ( (int)AgileGitPtr::CopyLocal<IPrintTaskPriv>(
                    pFlowContract + 5,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPrintTaskPriv> >)&spPrintTask) >= 0 )
          spPrintDialog.ptr_->Show(
            spPrintDialog.ptr_,
            (unsigned int)this->_hwndSource,
            spPopupBase.ptr_,
            spPrintMgrPriv.ptr_,
            spPrintTask.ptr_,
            v11->szID);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintTask);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintMgrPriv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupBase);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v12) )
  {
    ptr = this->_spSqmWriter.ptr_;
    if ( ptr )
    {
      v15 = this->_pFlowContract;
      LOBYTE(v13) = v15->contractSupportInfo.fAppTimedOut;
      WriteCommonSqmData(ptr, 1LL, v13, v15->contractSupportInfo.cTargets, v15->contractSupportInfo.cHiddenTargets);
      LOBYTE(v16) = this->_fAppInvoked;
      LOBYTE(v17) = v11->state != DDIS_Connected;
      this->_spSqmWriter.ptr_->WriteDatapointForPrint(this->_spSqmWriter.ptr_, v16, pDeviceItemInterface, v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintDialog);
}
