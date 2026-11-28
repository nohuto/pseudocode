/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C0016A84
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpCreateSmallRWLock @ 0x1C0153490 (WfpCreateSmallRWLock.c)
 *     WfpAleLookupPeerInformation @ 0x1C01694D0 (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 */

volatile signed __int32 **__fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *Buf1,
        unsigned __int16 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **a8,
        volatile signed __int32 *a9,
        volatile signed __int32 **a10)
{
  unsigned __int16 v10; // r12
  int v11; // r13d
  volatile signed __int32 *v12; // rsi
  volatile signed __int32 *v15; // r11
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // r10
  __int64 v18; // rbx
  unsigned __int16 v19; // r12
  int v20; // r13d
  __int64 *v21; // rax
  unsigned __int16 v22; // r15
  __int64 v23; // rcx
  int v24; // r14d
  int v25; // r9d
  volatile signed __int32 *v26; // rcx
  __int64 v27; // r14
  _LIST_ENTRY **v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int8 *v32; // rdx
  __int64 v33; // rax
  unsigned __int16 *v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rax
  ULONG_PTR v37; // r14
  unsigned __int8 CurrentIrql; // bl
  __int64 v39; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rbx
  size_t v42; // r8
  __int64 v43; // r14
  __int64 v44; // rcx
  _DWORD *v45; // rcx
  volatile signed __int32 **result; // rax
  int v47; // [rsp+28h] [rbp-69h]
  unsigned __int16 v48; // [rsp+48h] [rbp-49h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-41h] BYREF
  __int64 v50; // [rsp+58h] [rbp-39h] BYREF
  volatile signed __int32 *v51; // [rsp+60h] [rbp-31h]
  __int64 v52; // [rsp+68h] [rbp-29h] BYREF
  _LIST_ENTRY *v53; // [rsp+70h] [rbp-21h] BYREF
  ULONG_PTR v54; // [rsp+78h] [rbp-19h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+80h] [rbp-11h] BYREF

  v10 = a1;
  v11 = a2;
  v12 = (volatile signed __int32 *)a7;
  v15 = *a8;
  v16 = *a8;
  v17 = *a8;
  if ( *a8 && (v15[125] & 2) != 0 )
  {
    *a8 = 0LL;
    v18 = *((_QWORD *)v15 + 9);
    v19 = *((_WORD *)v15 + 200);
    v20 = *((_DWORD *)v15 + 94);
    v51 = v15 + 96;
    memset((void *)a9, 0, 0x280uLL);
    WfpCreateSmallRWLock(a9);
    *((_DWORD *)a9 + 6) = a2;
    *((_DWORD *)a9 + 8) |= 2u;
    *((_WORD *)a9 + 20) = a1;
    *((_BYTE *)a9 + 626) = 1;
    v21 = *(__int64 **)(a3 + 16);
    v22 = a6;
    v23 = *v21;
    *((_WORD *)a9 + 21) = a4;
    v24 = (int)Buf1;
    *((_QWORD *)a9 + 61) = v23;
    *((_QWORD *)a9 + 2) = Buf1;
    *((_WORD *)a9 + 22) = a6;
    *((_QWORD *)a9 + 9) = v18;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(a9 + 8, 0x10u);
    *((_DWORD *)a9 + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)a7, a1, (_DWORD)Buf1, a6, (__int64)&v50)
      && *(_BYTE *)(v50 + 73) )
    {
      _InterlockedOr(a9 + 62, 1u);
    }
    v25 = v19;
    v10 = a1;
    v47 = v20;
    v11 = a2;
    WfpAleInitializeEpochContext(a1, a2, (LODWORD(a7[2].Flink) >> 4) & 1, v25, v47, (__int64)v51, (__int64)(a9 + 82));
    _InterlockedOr(a9 + 8, 0x1000u);
    v16 = a9;
    v17 = a9;
    *a8 = a9;
  }
  else
  {
    v24 = (int)Buf1;
    v22 = a6;
  }
  if ( v11 != 6 )
    goto LABEL_14;
  if ( !a7 )
    goto LABEL_69;
  v16 = v17;
  if ( ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_14:
    v17 = v16;
    v26 = v16;
    if ( !v16 )
    {
      memset((void *)a9, 0, 0x280uLL);
      WfpCreateSmallRWLock(a9);
      *((_WORD *)a9 + 20) = v10;
      *((_DWORD *)a9 + 8) |= 2u;
      *((_DWORD *)a9 + 6) = v11;
      *((_BYTE *)a9 + 626) = 2;
      if ( ((__int64)a7[2].Flink & 0x10) != 0 )
        _InterlockedOr(a9 + 8, 0x10u);
      *((_DWORD *)a9 + 42) |= (__int64)a7[10].Blink & 0x1000814;
      if ( ((__int64)a7[15].Blink & 1) != 0
        && !WfpAleLookupPeerInformation((_DWORD)a7, v10, v24, v22, (__int64)&v52)
        && *(_BYTE *)(v52 + 73) )
      {
        _InterlockedOr(a9 + 62, 1u);
      }
      WfpAleInitializeEpochContext(v10, v11, (LODWORD(a7[2].Flink) >> 4) & 1, 0, 0, 0LL, (__int64)(a9 + 82));
      _InterlockedOr(a9 + 8, 0x1000u);
      v48 = v22;
      v53 = a7;
      v27 = 0LL;
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_225678650_62456541_FeatureDescriptorDetails) )
        *((_QWORD *)a9 + 28) = 0LL;
      v28 = &v53;
      v29 = 8LL;
      do
      {
        v30 = *(unsigned __int8 *)v28;
        v28 = (_LIST_ENTRY **)((char *)v28 + 1);
        v27 = v30 + 37 * v27;
        --v29;
      }
      while ( v29 );
      v31 = 4LL;
      v32 = Buf1;
      if ( v10 != 2 )
        v31 = 16LL;
      do
      {
        v33 = *v32++;
        v27 = v33 + 37 * v27;
        --v31;
      }
      while ( v31 );
      v34 = &v48;
      v35 = 2LL;
      do
      {
        v36 = *(unsigned __int8 *)v34;
        v34 = (unsigned __int16 *)((char *)v34 + 1);
        v27 = v36 + 37 * v27;
        --v35;
      }
      while ( v35 );
      v37 = (v27 << gAleNumHashEntryBits) | 2;
      v54 = v37;
      CurrentIrql = KeGetCurrentIrql();
      NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
      if ( CurrentIrql != 2 && gWfpPerProContext )
      {
        v39 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v37 = v54;
        *(_QWORD *)(v39 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v39 = 4;
      }
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_225678650_62456541_FeatureDescriptorDetails) )
        *((_QWORD *)a9 + 28) = 0LL;
      if ( !v37 )
        v37 = -1LL;
      for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v37, &Context);
            i;
            i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
      {
        p_Signature = &i[-4].Signature;
        if ( i[-2].Linkage.Flink == a7 && *((_WORD *)p_Signature + 20) == v10 && *((_WORD *)p_Signature + 28) == v22 )
        {
          v42 = 16LL;
          if ( v10 != 23 )
            v42 = 4LL;
          if ( !memcmp(Buf1, (const void *)p_Signature[6], v42) )
          {
            v43 = 0LL;
            *((_QWORD *)a9 + 28) = p_Signature;
            if ( p_Signature[8] )
            {
              _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
            }
            else
            {
              if ( (unsigned int)EvaluateCurrentState(&g_Feature_225678650_62456541_FeatureDescriptorDetails) )
                *((_QWORD *)a9 + 28) = 0LL;
              v43 = WfpReportSysErrorAsNtStatus(v44, "WfpAleAcquirePeerInformation", -1073741275LL);
            }
            goto LABEL_59;
          }
        }
      }
      v43 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAlepLookupPeerInformation",
          37);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAlepLookupPeerInformation",
          37);
      }
LABEL_59:
      if ( gWfpPerProContext )
      {
        v45 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v45 == 4 )
          *v45 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v43 )
        _InterlockedOr(a9 + 8, 0x10000u);
      v26 = a9;
      v11 = a2;
      v17 = a9;
      *a8 = a9;
    }
    if ( v11 != 6 )
      goto LABEL_68;
  }
  v26 = v17;
  if ( a7 && ((__int64)a7[2].Flink & 0x10) != 0 )
LABEL_68:
    v12 = v26;
LABEL_69:
  result = a10;
  *a10 = v12;
  return result;
}
