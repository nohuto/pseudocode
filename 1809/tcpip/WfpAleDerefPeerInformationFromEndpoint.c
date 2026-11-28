/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C009B620
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00556E8 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01695D0 (WfpAleReleasePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, __int64 a2)
{
  PSLIST_ENTRY result; // rax

  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    return (PSLIST_ENTRY)WfpAleReleasePeerInformation((PSLIST_ENTRY)a2);
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation((PSLIST_ENTRY)a2);
  return result;
}
