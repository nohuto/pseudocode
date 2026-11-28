/*
 * XREFs of WfpFreeTemporaryAleEndpoint @ 0x1C01548AC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0154F48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     TlShimPurgeAllLayerCache @ 0x1C015657C (TlShimPurgeAllLayerCache.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0198F08 (IPsecDestroyAleDiscardState.c)
 */

void __fastcall WfpFreeTemporaryAleEndpoint(__int64 a1)
{
  __int128 v1; // xmm0
  void **v2; // rdi
  __int128 v3; // xmm1
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  _QWORD v12[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v13; // [rsp+30h] [rbp-39h]
  __int128 v14; // [rsp+40h] [rbp-29h]
  __int128 v15; // [rsp+50h] [rbp-19h]
  __int128 v16; // [rsp+60h] [rbp-9h]
  __int128 v17; // [rsp+70h] [rbp+7h]
  __int128 v18; // [rsp+80h] [rbp+17h]
  __int128 v19; // [rsp+90h] [rbp+27h]
  __int64 v20; // [rsp+A0h] [rbp+37h]
  __int64 v21; // [rsp+A8h] [rbp+3Fh]
  __int64 v22; // [rsp+B0h] [rbp+47h]
  void *v23; // [rsp+D0h] [rbp+67h] BYREF

  if ( a1 )
  {
    v23 = (void *)a1;
    v1 = *(_OWORD *)(a1 + 136);
    v2 = (void **)(a1 + 224);
    v3 = *(_OWORD *)(a1 + 152);
    v12[0] = 0LL;
    v13 = v1;
    v21 = 0LL;
    v5 = *(_OWORD *)(a1 + 168);
    v22 = 0LL;
    v6 = *(_QWORD *)(a1 + 216);
    v14 = v3;
    v12[1] = v6;
    v7 = *(_OWORD *)(a1 + 184);
    v8 = *(_QWORD *)(a1 + 224);
    v15 = v5;
    v9 = *(_OWORD *)(a1 + 200);
    v16 = v7;
    v10 = *(_OWORD *)(a1 + 216);
    v17 = v9;
    v11 = *(_OWORD *)(a1 + 232);
    v18 = v10;
    v20 = *(_QWORD *)(a1 + 248);
    v19 = v11;
    if ( v8 )
      v21 = *(_QWORD *)(v8 + 64);
    IPsecDestroyAleDiscardState(v12);
    WfpPoolFree(v2);
    TlShimPurgeAllLayerCache(a1);
    WfpPoolFree(&v23);
  }
}
