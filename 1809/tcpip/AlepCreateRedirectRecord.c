/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C015CF60
 * Callers:
 *     AleInspectConnectRequest @ 0x1C005A28C (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C015B950 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     AleRedirectRecordFree @ 0x1C015C2DC (AleRedirectRecordFree.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C015CF2C (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C015D6CC (AlepInitializeProxyMapping.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        _WORD *Src,
        _WORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        PKSPIN_LOCK *a9)
{
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rax
  PKSPIN_LOCK v17; // rsi
  unsigned int v18; // ebx
  size_t v19; // r8
  __int64 v20; // rax
  _DWORD *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  _QWORD *v24; // rax
  KSPIN_LOCK v25; // rax
  KSPIN_LOCK v26; // rax
  PKSPIN_LOCK v27; // rbx
  PKSPIN_LOCK *v28; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+70h] [rbp+30h] BYREF

  SpinLocka = 0LL;
  if ( (SpinLock[6] != 6 || (SpinLock[8] & 0x10) != 0) && !*((_QWORD *)SpinLock + 87) )
  {
    v13 = AlepInitializeProxyMapping(SpinLock);
    if ( v13 )
    {
      LODWORD(v15) = WfpReportSysErrorAsNtStatus(v14, (int)"AlepInitializeProxyMapping", v13);
      return (unsigned int)v15;
    }
  }
  v16 = WfpPoolAllocNonPaged(0x1D0uLL, 0x6C637241u, &SpinLocka);
  LODWORD(v15) = v16;
  if ( v16 )
  {
    v27 = SpinLocka;
  }
  else
  {
    v17 = SpinLocka;
    KeInitializeSpinLock(SpinLocka);
    *((_DWORD *)v17 + 2) = 0;
    LODWORD(v15) = 0;
    v17[7] = 0LL;
    v17[8] = 0LL;
    v17[6] = 0LL;
    v18 = 28;
    v19 = 28LL;
    if ( *Src != 23 )
      v19 = 16LL;
    memmove(v17 + 9, Src, v19);
    if ( *a3 != 23 )
      v18 = 16;
    memmove(v17 + 25, a3, v18);
    v20 = a5;
    v21 = (_DWORD *)v17 + 91;
    *((_DWORD *)v17 + 82) = a4;
    v17[42] = v20;
    v17[43] = a6;
    v22 = 4LL;
    v17[44] = a7;
    v23 = a8;
    v17[52] = 0LL;
    v17[53] = 0LL;
    v17[54] = 0LL;
    v17[55] = 0LL;
    v17[56] = 0LL;
    v17[57] = v23;
    v24 = v17 + 48;
    do
    {
      *v21++ = 0;
      *v24++ = 0LL;
      --v22;
    }
    while ( v22 );
    v17[52] = *((_QWORD *)SpinLock + 9);
    *((_DWORD *)v17 + 90) = 1;
    v25 = *((_QWORD *)SpinLock + 54);
    if ( v25 )
    {
      v17[6] = v25;
    }
    else
    {
      v17[7] = *((_QWORD *)SpinLock + 61) + 8LL;
      v26 = *((_QWORD *)SpinLock + 61);
      v17[8] = v26;
      WfpAleIncrementWaitRefEx(v26 + 72, 1);
      v17 = SpinLocka;
    }
    if ( SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 )
    {
      v27 = 0LL;
      *((_WORD *)v17 + 20) = 256;
      SpinLocka = 0LL;
      *((_QWORD *)SpinLock + 54) = v17;
      goto LABEL_24;
    }
    *((_BYTE *)v17 + 41) = 0;
    v17[4] = AlepComputeRedirectRecordSignature((unsigned __int8 *)Src);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( SpinLock[2] )
      ;
    v27 = SpinLocka;
    v15 = WfpHashtableInsert(
            *((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 87),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(SpinLocka + 2));
    if ( !v15 )
    {
      *((_BYTE *)v27 + 40) = 1;
      WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 87));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v15 )
    {
LABEL_24:
      v28 = a9;
      if ( a9 )
      {
        if ( !v27 )
          return (unsigned int)v15;
        _InterlockedIncrement((volatile signed __int32 *)v27 + 90);
        v27 = 0LL;
        *v28 = SpinLocka;
        SpinLocka = 0LL;
      }
    }
  }
  if ( v27 )
  {
    if ( *((_BYTE *)v27 + 40) )
      RtlRemoveEntryHashTable(
        *((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 87),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v27 + 2),
        0LL);
    AleRedirectRecordFree((void **)&SpinLocka);
  }
  return (unsigned int)v15;
}
