/*
 * XREFs of AleRedirectRecordsDeserializeFromBuffer @ 0x1C015C3D0
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C01522D4 (TlShimQueryNonTcpRedirectRecords.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpSizeTMultiply @ 0x1C00BA120 (WfpSizeTMultiply.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C0150914 (AleRedirectRecordDereference.c)
 *     WfpCreateSmallRWLock @ 0x1C0153490 (WfpCreateSmallRWLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall AleRedirectRecordsDeserializeFromBuffer(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 *v3; // r12
  __int64 v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int16 *v6; // r14
  unsigned __int64 v7; // rsi
  __int64 SmallRWLock; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  _OWORD *v12; // rax
  unsigned __int16 *v13; // rcx
  __int128 v14; // xmm1
  __int64 v15; // rax
  unsigned __int64 v16; // r12
  unsigned __int16 v17; // r13
  unsigned __int16 *v18; // rbx
  _QWORD *v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-18h]
  __int64 v21; // [rsp+38h] [rbp-10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+48h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+50h] BYREF
  _QWORD *v24; // [rsp+A0h] [rbp+58h]
  unsigned __int16 *v25; // [rsp+A8h] [rbp+60h] BYREF

  v24 = a3;
  v22 = 0LL;
  v3 = &v22;
  v4 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  if ( a2 < 8 )
    goto LABEL_6;
  v5 = *a1;
  v6 = (unsigned __int16 *)(a1 + 1);
  v7 = a2 - 8;
  if ( !EvaluateCurrentState((unsigned int **)&g_Feature_1606660410_61910729_FeatureDescriptorDetails) )
  {
    if ( !v5 || v7 < 464 * v5 )
      goto LABEL_6;
    goto LABEL_13;
  }
  SmallRWLock = WfpSizeTMultiply(v5, 0x1D0uLL, &v23);
  if ( SmallRWLock )
  {
LABEL_9:
    WfpReportError(SmallRWLock, (int)"AleRedirectRecordsDeserializeFromBuffer");
    return SmallRWLock;
  }
  if ( v5 && v7 >= v23 )
  {
LABEL_13:
    v23 = 0LL;
    while ( !EvaluateCurrentState((unsigned int **)&g_Feature_1606660410_61910729_FeatureDescriptorDetails)
         || v7 >= 0x1D0 )
    {
      SmallRWLock = WfpPoolAllocNonPaged(0x1D0uLL, 0x6C637241u, &v21);
      if ( SmallRWLock )
        goto LABEL_7;
      v10 = v21;
      v11 = 3LL;
      *v3 = v21;
      v12 = (_OWORD *)v10;
      v13 = v6;
      do
      {
        *v12 = *(_OWORD *)v13;
        v12[1] = *((_OWORD *)v13 + 1);
        v12[2] = *((_OWORD *)v13 + 2);
        v12[3] = *((_OWORD *)v13 + 3);
        v12[4] = *((_OWORD *)v13 + 4);
        v12[5] = *((_OWORD *)v13 + 5);
        v12[6] = *((_OWORD *)v13 + 6);
        v12 += 8;
        v14 = *((_OWORD *)v13 + 7);
        v13 += 64;
        *(v12 - 1) = v14;
        --v11;
      }
      while ( v11 );
      *v12 = *(_OWORD *)v13;
      v12[1] = *((_OWORD *)v13 + 1);
      v12[2] = *((_OWORD *)v13 + 2);
      v12[3] = *((_OWORD *)v13 + 3);
      v12[4] = *((_OWORD *)v13 + 4);
      *(_DWORD *)(v10 + 360) = 1;
      if ( EvaluateCurrentState((unsigned int **)&g_Feature_1808169274_63090628_FeatureDescriptorDetails) )
      {
        SmallRWLock = WfpCreateSmallRWLock(v10);
        if ( SmallRWLock )
          goto LABEL_7;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = 0LL;
        *(_QWORD *)(v10 + 32) = 0LL;
        *(_BYTE *)(v10 + 40) = 0;
        *(_QWORD *)(v10 + 48) = 0LL;
        *(_QWORD *)(v10 + 56) = 0LL;
        *(_QWORD *)(v10 + 64) = 0LL;
        *(_QWORD *)(v10 + 344) = 0LL;
        *(_QWORD *)(v10 + 424) = 0LL;
        *(_QWORD *)(v10 + 432) = 0LL;
        *(_QWORD *)(v10 + 440) = 0LL;
        *(_QWORD *)(v10 + 448) = 0LL;
        *(_QWORD *)(v10 + 364) = 0LL;
        *(_QWORD *)(v10 + 372) = 0LL;
        memset((void *)(v10 + 384), 0, 0x20uLL);
      }
      a1 = *(_QWORD **)(v10 + 352);
      v6 += 232;
      v7 -= 464LL;
      if ( a1 )
      {
        if ( v7 < (unsigned __int64)a1 )
          break;
        SmallRWLock = WfpPoolAllocNonPaged((SIZE_T)a1, 0x6C637241u, (_QWORD *)(v10 + 344));
        if ( SmallRWLock )
          goto LABEL_7;
        memmove(*(void **)(v10 + 344), v6, *(_QWORD *)(v10 + 352));
        v15 = *(_QWORD *)(v10 + 352);
        v6 = (unsigned __int16 *)((char *)v6 + v15);
        v7 -= v15;
      }
      v3 = (__int64 *)(v10 + 48);
      if ( v23 == v5 - 1 )
        v4 = v10;
      v20 = v4;
      if ( ++v23 >= v5 )
      {
        if ( v7 < 4 )
          break;
        v16 = v6[1];
        v17 = *v6;
        if ( v7 - 4 < v16 )
          break;
        SmallRWLock = WfpPoolAllocNonPaged(v16 + 16, 0x6C637241u, &v25);
        if ( SmallRWLock )
          goto LABEL_7;
        v18 = v25;
        *v25 = v17;
        v18[1] = v16;
        *((_QWORD *)v18 + 1) = v18 + 8;
        memmove(v18 + 8, v6 + 2, (unsigned int)v16);
        v19 = v24;
        *(_QWORD *)(v20 + 56) = v18;
        *v19 = v22;
        return SmallRWLock;
      }
    }
  }
LABEL_6:
  SmallRWLock = WfpReportAppErrorAsNtStatus(a1, "AleRedirectRecordsDeserializeFromBuffer", 3221225507LL);
  if ( SmallRWLock )
  {
LABEL_7:
    if ( v22 )
      AleRedirectRecordDereference(v22);
    goto LABEL_9;
  }
  return SmallRWLock;
}
