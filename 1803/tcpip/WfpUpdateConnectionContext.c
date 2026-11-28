/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C00506F0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C0053D6C (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C0135E70 (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0143308 (WPP_SF_sd_ea_1C0143308.c)
 */

_QWORD *__fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *Buf1,
        unsigned __int16 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **a8,
        volatile signed __int32 *a9,
        _QWORD *a10)
{
  volatile signed __int32 *v10; // rdi
  _LIST_ENTRY *v13; // r14
  unsigned __int16 v15; // r12
  volatile signed __int32 *v16; // r10
  volatile signed __int32 *v17; // r9
  volatile signed __int32 *v18; // r8
  volatile signed __int32 **v19; // r15
  volatile signed __int32 *v20; // rcx
  unsigned __int16 v21; // r13
  unsigned __int8 *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int8 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  ULONG_PTR v28; // rbx
  bool v29; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v31; // r8d
  __int64 v32; // rbx
  _DWORD *v33; // rcx
  _QWORD *result; // rax
  __int64 v35; // rbx
  unsigned __int16 v36; // r12
  int v37; // r13d
  void *v38; // r8
  unsigned __int16 v39; // cx
  int v40; // r9d
  __int64 v41; // rcx
  ULONG_PTR *p_Signature; // rsi
  size_t v43; // r8
  __int64 v44; // rcx
  __int64 v45; // [rsp+30h] [rbp-68h] BYREF
  __int64 v46; // [rsp+38h] [rbp-60h] BYREF
  ULONG_PTR v47; // [rsp+40h] [rbp-58h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-50h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+10h] BYREF

  v10 = a9;
  v13 = a7;
  v15 = a1;
  v16 = *a8;
  v17 = *a8;
  v18 = *a8;
  if ( *a8 && (v16[125] & 2) != 0 )
  {
    v35 = *((_QWORD *)v16 + 9);
    v36 = *((_WORD *)v16 + 200);
    v37 = *((_DWORD *)v16 + 94);
    *a8 = 0LL;
    memset((void *)v10, 0, 0x278uLL);
    *((_DWORD *)v10 + 8) |= 2u;
    v38 = Buf1;
    *((_WORD *)v10 + 20) = a1;
    *((_DWORD *)v10 + 6) = a2;
    *((_BYTE *)v10 + 618) = 1;
    *((_QWORD *)v10 + 61) = **(_QWORD **)(a3 + 16);
    v39 = a6;
    *((_WORD *)v10 + 22) = a6;
    *((_WORD *)v10 + 21) = a4;
    *((_QWORD *)v10 + 2) = v38;
    *((_QWORD *)v10 + 9) = v35;
    if ( ((__int64)v13[2].Flink & 0x10) != 0 )
      _InterlockedOr(v10 + 8, 0x10u);
    *((_DWORD *)v10 + 42) |= (__int64)v13[10].Blink & 0x1000814;
    if ( ((__int64)v13[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)v13, a1, (_DWORD)v38, v39, (__int64)&v45)
      && *(_BYTE *)(v45 + 73) )
    {
      _InterlockedOr(v10 + 62, 1u);
    }
    v40 = v36;
    v15 = a1;
    WfpAleInitializeEpochContext(a1, a2, (LODWORD(v13[2].Flink) >> 4) & 1, v40, v37, (__int64)(v10 + 82));
    _InterlockedOr(v10 + 8, 0x1000u);
    v19 = a8;
    v17 = v10;
    v18 = v10;
    *a8 = v10;
  }
  else
  {
    v19 = a8;
  }
  if ( a2 != 6 )
    goto LABEL_4;
  if ( !v13 )
    goto LABEL_39;
  v17 = v18;
  if ( ((__int64)v13[2].Flink & 0x10) != 0 )
  {
LABEL_4:
    v18 = v17;
    v20 = v17;
    if ( !v17 )
    {
      memset((void *)v10, 0, 0x278uLL);
      *((_DWORD *)v10 + 8) |= 2u;
      *((_WORD *)v10 + 20) = v15;
      *((_DWORD *)v10 + 6) = a2;
      *((_BYTE *)v10 + 618) = 2;
      if ( ((__int64)v13[2].Flink & 0x10) != 0 )
        _InterlockedOr(v10 + 8, 0x10u);
      v21 = a6;
      *((_DWORD *)v10 + 42) |= (__int64)v13[10].Blink & 0x1000814;
      v22 = Buf1;
      if ( ((__int64)v13[15].Blink & 1) != 0
        && !WfpAleLookupPeerInformation((_DWORD)v13, v15, (_DWORD)Buf1, v21, (__int64)&v46)
        && *(_BYTE *)(v46 + 73) )
      {
        _InterlockedOr(v10 + 62, 1u);
      }
      WfpAleInitializeEpochContext(v15, a2, (LODWORD(v13[2].Flink) >> 4) & 1, 0, 0, (__int64)(v10 + 82));
      _InterlockedOr(v10 + 8, 0x1000u);
      v23 = 4LL;
      v24 = HIBYTE(a7)
          + 37
          * (BYTE6(a7)
           + 37
           * (BYTE5(a7)
            + 37 * (BYTE4(a7) + 37 * (BYTE3(a7) + 37 * (BYTE2(a7) + 37 * (BYTE1(a7) + 37LL * (unsigned __int8)v13))))));
      v25 = v22;
      if ( v15 != 2 )
        v23 = 16LL;
      do
      {
        v26 = 37 * v24;
        v27 = *v25++;
        v24 = v26 + v27;
        --v23;
      }
      while ( v23 );
      v28 = ((HIBYTE(a6) + 37 * ((unsigned __int8)v21 + 37 * v24)) << gAleNumHashEntryBits) | 2;
      v47 = v28;
      v29 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
      if ( !v29 && gWfpPerProContext )
      {
        v41 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v28 = v47;
        *(_QWORD *)(v41 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v41 = 4;
      }
      if ( !v28 )
        v28 = -1LL;
      NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v28, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Signature = &NextEntryHashTable[-4].Signature;
          if ( NextEntryHashTable[-2].Linkage.Flink == v13
            && *((_WORD *)p_Signature + 20) == v15
            && *((_WORD *)p_Signature + 28) == v21 )
          {
            v43 = 16LL;
            if ( v15 != 23 )
              v43 = 4LL;
            if ( !memcmp(Buf1, (const void *)p_Signature[6], v43) )
              break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
          if ( !NextEntryHashTable )
            goto LABEL_15;
        }
        v32 = 0LL;
        *((_QWORD *)v10 + 28) = p_Signature;
        if ( p_Signature[8] )
          _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        else
          v32 = WfpReportSysErrorAsNtStatus(v44, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
      else
      {
LABEL_15:
        v32 = -1073741275LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v31, (unsigned int)"WfpAlepLookupPeerInformation", 37);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
      if ( gWfpPerProContext )
      {
        v33 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v33 == 4 )
          *v33 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v32 )
        _InterlockedOr(v10 + 8, 0x10000u);
      *v19 = v10;
      v20 = v10;
      v18 = v10;
    }
    if ( a2 != 6 )
      goto LABEL_26;
  }
  v20 = v18;
  if ( v13 && ((__int64)v13[2].Flink & 0x10) != 0 )
  {
LABEL_26:
    result = a10;
    *a10 = v20;
    return result;
  }
LABEL_39:
  result = a10;
  *a10 = v13;
  return result;
}
