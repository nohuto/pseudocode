/*
 * XREFs of ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x180457630
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x180459BF4 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x18045E11C (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::EnumerationComplete(
        DevicesUI *this,
        unsigned int dwCookie,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices)
{
  unsigned int v7; // edx
  unsigned int v8; // edi

  CCollapsibleDeviceList::NotifyEnumerationComplete((CCollapsibleDeviceList *)this->_hgDisplayNode);
  if ( LODWORD(this->_pBehaviorStore) == 1 )
  {
    v8 = cVisibleDevices + cHiddenDevices;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PrintTargetsEnum_Stop, (const _GUID *)v8);
    if ( v8 )
      *((_BYTE *)&this[-1]._timerHideProgress.timeStarted + 16) = 0;
  }
  else if ( LODWORD(this->_pBehaviorStore) == 2 )
  {
    DevicesUI::_PlayToHandleEnumerationComplete((DevicesUI *)((char *)this - 440), v7, cVisibleDevices, cHiddenDevices);
  }
  *((_BYTE *)this->_hwndTop + 12) = 1;
  *(_DWORD *)(*((_QWORD *)&this[-1]._timerSetFocus + 87) + 8LL) = cHiddenDevices;
  *(_DWORD *)(*((_QWORD *)&this[-1]._timerSetFocus + 87) + 4LL) = cVisibleDevices;
  DevicesUI::_SyncUIToState((DevicesUI *)((char *)this - 440));
  return 0LL;
}
