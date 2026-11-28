/*
 * XREFs of AleGetOriginalAppId @ 0x1C015B5E4
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C005A28C (AleInspectConnectRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return *(_QWORD *)(a1 + 56);
}
