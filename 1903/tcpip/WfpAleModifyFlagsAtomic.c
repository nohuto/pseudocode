/*
 * XREFs of WfpAleModifyFlagsAtomic @ 0x1C004AD70
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C00186D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeReceive @ 0x1C0046EAC (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1C004817C (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0083CCC (WfpAleFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleModifyFlagsAtomic(volatile signed __int32 *a1, unsigned int a2, char a3)
{
  if ( a3 )
    _InterlockedOr(a1, a2);
  else
    _InterlockedAnd(a1, ~a2);
}
