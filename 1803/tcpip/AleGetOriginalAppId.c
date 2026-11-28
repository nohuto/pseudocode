/*
 * XREFs of AleGetOriginalAppId @ 0x1C012837C
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectConnectRequest @ 0x1C0077440 (AleInspectConnectRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return *(_QWORD *)(a1 + 40);
}
