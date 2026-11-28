/*
 * XREFs of ShimIndicateDiscard @ 0x1C00069F8
 * Callers:
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpInTransportShimV6Discard @ 0x1C000668C (WfpInTransportShimV6Discard.c)
 *     WfpIndicateSendControl @ 0x1C0010060 (WfpIndicateSendControl.c)
 *     IppDiscardReceivedPackets @ 0x1C0056630 (IppDiscardReceivedPackets.c)
 *     ShimIpForwardDiscard @ 0x1C011E704 (ShimIpForwardDiscard.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C004C9B0 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateVetoAudit @ 0x1C012423C (IndicateVetoAudit.c)
 */

__int64 __fastcall ShimIndicateDiscard(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        __int128 *a6,
        int a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  __int64 v14; // rax
  _OWORD *v16; // rax
  __int64 v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  unsigned int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // edx
  __int64 v33; // rax
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  int v37; // [rsp+5Ch] [rbp-A4h]
  int v38; // [rsp+60h] [rbp-A0h]
  _OWORD v39[37]; // [rsp+70h] [rbp-90h] BYREF

  memset(v39, 0, sizeof(v39));
  if ( a5 )
    v14 = *(_QWORD *)(a5 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v14 = *(_QWORD *)(a4 + 504);
  IndicateDropAudit(a1, (_DWORD)a3, a4, (_DWORD)a6, v14);
  if ( (a7 & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a3, v39, a6);
  if ( (unsigned int)KfdIsLayerEmpty(a2) )
    return 4097LL;
  v35 = 0LL;
  v34 = 4097;
  v36 = 0LL;
  if ( a4 )
  {
    *(_DWORD *)(a4 + 4) &= ~1u;
    v16 = v39;
    v17 = 4LL;
    do
    {
      v18 = *(_OWORD *)(a4 + 16);
      *v16 = *(_OWORD *)a4;
      v19 = *(_OWORD *)(a4 + 32);
      v16[1] = v18;
      v20 = *(_OWORD *)(a4 + 48);
      v16[2] = v19;
      v21 = *(_OWORD *)(a4 + 64);
      v16[3] = v20;
      v22 = *(_OWORD *)(a4 + 80);
      v16[4] = v21;
      v23 = *(_OWORD *)(a4 + 96);
      v16[5] = v22;
      v24 = *(_OWORD *)(a4 + 112);
      a4 += 128LL;
      v16[6] = v23;
      v16 += 8;
      *(v16 - 1) = v24;
      --v17;
    }
    while ( v17 );
    v25 = *(_OWORD *)(a4 + 16);
    *v16 = *(_OWORD *)a4;
    v26 = *(_OWORD *)(a4 + 32);
    v16[1] = v25;
    v27 = *(_OWORD *)(a4 + 48);
    v16[2] = v26;
    v28 = *(_OWORD *)(a4 + 64);
    v16[3] = v27;
    v16[4] = v28;
  }
  v29 = *a6;
  LODWORD(v39[0]) |= 1u;
  v39[1] = v29;
  *a3 = a2;
  v30 = KfdClassify(a2, a3, v39, a5, 0LL, &v34);
  if ( v30 )
  {
    v33 = WfpReportSysErrorAsNtStatus(v31, "KfdClassify", v30);
    v32 = v34;
    if ( v33 )
      v32 = 4097;
  }
  else
  {
    v32 = v34;
  }
  *a8 = v37;
  if ( a9 )
    *a9 = v36;
  if ( a10 )
    *a10 = v38;
  return v32;
}
