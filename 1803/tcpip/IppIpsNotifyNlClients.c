/*
 * XREFs of IppIpsNotifyNlClients @ 0x1C0165968
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C01639F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0163DC0 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01661E4 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 */

_QWORD *__fastcall IppIpsNotifyNlClients(__int64 a1, char a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // r8
  char v4; // al

  result = *(_QWORD **)(a1 + 88);
  v3 = (_QWORD *)*result;
  if ( a2 )
  {
    if ( v3 != (_QWORD *)result[1] )
      return result;
    v4 = 23;
  }
  else
  {
    if ( v3 != result )
      return result;
    v4 = 24;
  }
  return IppNotifyInterfaceChange(a1, 0, 0, 0LL, v4);
}
