/*
 * XREFs of AleGetCurrentAleLayerEpochUnsafe @ 0x1C012F55C
 * Callers:
 *     AleIsReauthNeeded @ 0x1C012FC98 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132034 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetCurrentAleLayerEpochUnsafe(__int64 a1, bool *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 400), &v5);
  result = v5;
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 376) != v5;
  return result;
}
