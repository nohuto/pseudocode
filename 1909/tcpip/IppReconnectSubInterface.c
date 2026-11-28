/*
 * XREFs of IppReconnectSubInterface @ 0x1C009D2C8
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009770C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017863C (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x1C00961B4 (IppResetNeighborsUnderNSLock.c)
 *     IppReconnectAddresses @ 0x1C0099B90 (IppReconnectAddresses.c)
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 *     IppValidateSettingsOnReconnect @ 0x1C009D3A0 (IppValidateSettingsOnReconnect.c)
 *     IppStartRouterDiscovery @ 0x1C009DD64 (IppStartRouterDiscovery.c)
 */

_DWORD *__fastcall IppReconnectSubInterface(_LIST_ENTRY *a1, char a2)
{
  __int64 Blink; // rbx
  int v4; // edx
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]

  Blink = (__int64)a1->Blink;
  *(_QWORD *)(Blink + 72) = _InterlockedIncrement64(&NlGlobalMediaConnectEpoch);
  IppResetNeighborsUnderNSLock((_QWORD *)Blink, a1, 0);
  IppReconnectAddresses(Blink);
  *(_QWORD *)(Blink + 920) = 0LL;
  *(_QWORD *)(Blink + 928) = 0LL;
  if ( (*(_BYTE *)(Blink + 401) & 8) != 0 )
  {
    IppStartRouterDiscovery(Blink);
    if ( (*(_BYTE *)(Blink + 400) & 2) == 0 )
      *(_BYTE *)(Blink + 401) |= 4u;
  }
  IppValidateSettingsOnReconnect(Blink);
  v4 = 0;
  *(_DWORD *)(Blink + 572) = 0;
  if ( a2 && *(_DWORD *)(Blink + 32) == 1 )
    v4 = 1073746025;
  v6[0] = 1LL;
  v7 = 4;
  v8 = 16;
  v6[1] = Blink + 32;
  return IppNotifyInterfaceChange(Blink, v4, 0, (__int64)v6, 10);
}
