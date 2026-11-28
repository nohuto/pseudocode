/*
 * XREFs of ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18045A2B4
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x180458E64 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qz @ 0x1801B4630 (McTemplateU0qz.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803932C4 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleDeviceTileClickEvent(
        DevicesUI *this,
        IDeviceItemElement *index,
        DeviceItemClickEvent *pDeviceDisplayItem,
        unsigned int pDeviceItemInterface,
        DeviceDisplayItem *__formal)
{
  DWORD CurrentProcessId; // eax
  BOOL v8; // eax
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  DeviceDisplayItem *v10; // rdi
  _BOOL8 v11; // r8
  IDevicesCharmSqmWriter *ptr; // rcx
  DeviceFlow *pFlowContract; // rdx
  _BOOL8 v14; // rdx
  _BOOL8 v15; // r9
  DeviceItemClickEvent *dwCurrentSession; // [rsp+50h] [rbp+18h] BYREF

  dwCurrentSession = pDeviceDisplayItem;
  CurrentProcessId = GetCurrentProcessId();
  v8 = ProcessIdToSessionId(CurrentProcessId, (DWORD *)&dwCurrentSession);
  v10 = __formal;
  if ( v8 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    McTemplateU0qz(v9, &ConnectCharm_Print_Start, (unsigned int)dwCurrentSession, (const _GUID *)__formal->szID);
  if ( (unsigned int)WinSqmIsOptedIn(v9) )
  {
    ptr = this->_spSqmWriter.ptr_;
    if ( ptr )
    {
      pFlowContract = this->_pFlowContract;
      LOBYTE(v11) = pFlowContract->contractSupportInfo.fAppTimedOut;
      WriteCommonSqmData(
        ptr,
        1LL,
        v11,
        pFlowContract->contractSupportInfo.cTargets,
        pFlowContract->contractSupportInfo.cHiddenTargets);
      LOBYTE(v14) = this->_fAppInvoked;
      LOBYTE(v15) = v10->state != DDIS_Connected;
      this->_spSqmWriter.ptr_->WriteDatapointForPrint(this->_spSqmWriter.ptr_, v14, pDeviceItemInterface, v15);
    }
  }
}
