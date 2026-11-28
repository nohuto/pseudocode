/*
 * XREFs of ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x180456CF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804592B4 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045A600 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x18045D80C (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::EnumerationComplete(
        CCollapsibleDeviceList **this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edi

  CCollapsibleDeviceList::NotifyEnumerationComplete(this[1]);
  if ( *((_DWORD *)this + 4) == 1 )
  {
    v8 = a3 + a4;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_PrintTargetsEnum_Stop, v8);
    if ( v8 )
      *((_BYTE *)this - 108) = 0;
  }
  else if ( *((_DWORD *)this + 4) == 2 )
  {
    DevicesUI::_PlayToHandleEnumerationComplete((DevicesUI *)(this - 55), v7, a3, a4);
  }
  *((_BYTE *)this[31] + 12) = 1;
  *((_DWORD *)this[31] + 2) = a4;
  *((_DWORD *)this[31] + 1) = a3;
  DevicesUI::_SyncUIToState((DevicesUI *)(this - 55));
  return 0LL;
}
