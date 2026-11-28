/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C015EB70
 * Callers:
 *     AleInspectConnectRequest @ 0x1C004F6F4 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C015D460 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     AleRedirectRecordFree @ 0x1C015DEFC (AleRedirectRecordFree.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C015EB3C (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C015F2EC (AlepInitializeProxyMapping.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        _WORD *Src,
        _WORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        PKSPIN_LOCK *a8)
{
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rax
  PKSPIN_LOCK v16; // rsi
  unsigned int v17; // ebx
  size_t v18; // r8
  __int64 v19; // rax
  _DWORD *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  KSPIN_LOCK v23; // rax
  KSPIN_LOCK v24; // rax
  PKSPIN_LOCK v25; // rbx
  PKSPIN_LOCK *v26; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+70h] [rbp+30h] BYREF

  SpinLocka = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (SpinLock[6] != 6 || (SpinLock[8] & 0x10) != 0) && !*((_QWORD *)SpinLock + 87) )
  {
    v12 = AlepInitializeProxyMapping(SpinLock);
    if ( v12 )
    {
      LODWORD(v14) = WfpReportSysErrorAsNtStatus(v13, (int)"AlepInitializeProxyMapping", v12);
      return (unsigned int)v14;
    }
  }
  v15 = WfpPoolAllocNonPaged(0x1C8uLL, 0x6C637241u, &SpinLocka);
  LODWORD(v14) = v15;
  if ( v15 )
  {
    v25 = SpinLocka;
  }
  else
  {
    v16 = SpinLocka;
    KeInitializeSpinLock(SpinLocka);
    *((_DWORD *)v16 + 2) = 0;
    LODWORD(v14) = 0;
    v16[7] = 0LL;
    v16[8] = 0LL;
    v16[6] = 0LL;
    v17 = 28;
    v18 = 28LL;
    if ( *Src != 23 )
      v18 = 16LL;
    memmove(v16 + 9, Src, v18);
    if ( *a3 != 23 )
      v17 = 16;
    memmove(v16 + 25, a3, v17);
    v19 = a5;
    v20 = (_DWORD *)v16 + 91;
    *((_DWORD *)v16 + 82) = a4;
    v16[42] = v19;
    v16[43] = a6;
    v21 = 4LL;
    v16[44] = a7;
    v22 = v16 + 48;
    v16[52] = 0LL;
    v16[53] = 0LL;
    v16[54] = 0LL;
    v16[55] = 0LL;
    v16[56] = 0LL;
    do
    {
      *v20++ = 0;
      *v22++ = 0LL;
      --v21;
    }
    while ( v21 );
    v16[52] = *((_QWORD *)SpinLock + 9);
    *((_DWORD *)v16 + 90) = 1;
    v23 = *((_QWORD *)SpinLock + 54);
    if ( v23 )
    {
      v16[6] = v23;
    }
    else
    {
      v16[7] = *((_QWORD *)SpinLock + 61) + 8LL;
      v24 = *((_QWORD *)SpinLock + 61);
      v16[8] = v24;
      WfpAleIncrementWaitRefEx(v24 + 72, 1);
      v16 = SpinLocka;
    }
    if ( SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 )
    {
      v25 = 0LL;
      *((_WORD *)v16 + 20) = 256;
      SpinLocka = 0LL;
      *((_QWORD *)SpinLock + 54) = v16;
      goto LABEL_24;
    }
    *((_BYTE *)v16 + 41) = 0;
    v16[4] = AlepComputeRedirectRecordSignature((unsigned __int8 *)Src);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( SpinLock[2] )
      ;
    v25 = SpinLocka;
    v14 = WfpHashtableInsert(
            *((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 87),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(SpinLocka + 2));
    if ( !v14 )
    {
      *((_BYTE *)v25 + 40) = 1;
      WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 87));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v14 )
    {
LABEL_24:
      v26 = a8;
      if ( a8 )
      {
        if ( !v25 )
          return (unsigned int)v14;
        _InterlockedIncrement((volatile signed __int32 *)v25 + 90);
        v25 = 0LL;
        *v26 = SpinLocka;
        SpinLocka = 0LL;
      }
    }
  }
  if ( v25 )
  {
    if ( *((_BYTE *)v25 + 40) )
      RtlRemoveEntryHashTable(
        *((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 87),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v25 + 2),
        0LL);
    AleRedirectRecordFree((void **)&SpinLocka);
  }
  return (unsigned int)v14;
}
