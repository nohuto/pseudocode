/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C00222C0
 * Callers:
 *     _TlgWriteAgg @ 0x1C0022204 (_TlgWriteAgg.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1C00010B4 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C0001CE4 (EnableFlushTimer.c)
 *     ComputeEventEntryHash @ 0x1C0022530 (ComputeEventEntryHash.c)
 *     CompareEventEntry @ 0x1C0022678 (CompareEventEntry.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  unsigned __int8 v7; // r15
  char v8; // r13
  signed __int64 v9; // rdi
  unsigned int v10; // r14d
  int v11; // ebp
  volatile signed __int64 *v12; // r8
  __int64 v13; // r9
  volatile signed __int64 *i; // rsi
  volatile signed __int64 v15; // rsi
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rbx
  signed __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // r10d
  signed __int64 v22; // rcx
  BOOL v23; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  volatile LONG *v27; // rcx
  __int64 v28; // [rsp+40h] [rbp-48h]
  KIRQL CurrentIrql; // [rsp+48h] [rbp-40h]
  __int64 v30; // [rsp+90h] [rbp+8h] BYREF
  __int128 *v31; // [rsp+98h] [rbp+10h]
  __int64 v32; // [rsp+A8h] [rbp+20h]

  v32 = a4;
  v31 = a2;
  v5 = *(_QWORD *)(a1 + 48);
  v7 = a5;
  v8 = 0;
  LOBYTE(a2) = a3;
  v30 = 0LL;
  LOBYTE(a1) = a5;
  v28 = v5;
  v9 = 0LL;
  v10 = 0;
  v11 = ComputeEventEntryHash(a1, a2, a4);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_44;
  }
  if ( (unsigned int)KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_44:
    v8 = 1;
    goto LABEL_4;
  }
  ExAcquirePushLockSharedEx(v5 + 272, 0LL);
LABEL_4:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v11 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v17 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v15 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v10 = -1073741789;
        goto LABEL_19;
      }
      if ( !v9 )
      {
        v25 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), v31, a3, v32, v7, v11, &v30);
        v9 = v30;
        v10 = v25;
        if ( !v30 )
        {
          if ( v25 == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_19;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v9, 0LL) )
      {
        v30 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(_DWORD *)(v5 + 368));
        v26 = *(_DWORD *)(v5 + 256);
        v9 = v30;
        if ( *(_DWORD *)(v5 + 304) < v26 )
          *(_DWORD *)(v5 + 304) = v26;
        goto LABEL_19;
      }
      v9 = v30;
    }
    v15 = *i;
    v16 = *(unsigned int *)(v15 + 40);
    if ( v11 == (_DWORD)v16 )
    {
      LOBYTE(v16) = a3;
      v17 = CompareEventEntry(v16, v32, v15);
    }
    else
    {
      v17 = v11 - v16;
    }
    if ( !v17 )
      break;
  }
  if ( v15 )
  {
    LOBYTE(v13) = 2;
    if ( v7 )
    {
      v18 = v32;
      do
      {
        v19 = **(_QWORD **)(v18 + 16LL * (unsigned __int8)v13);
        v20 = *(_QWORD *)(v15 + 16);
        v21 = *(unsigned __int8 *)(v20 + 16LL * (unsigned __int8)v13 + 13);
        v12 = *(volatile signed __int64 **)(v20 + 16LL * (unsigned __int8)v13);
        if ( v21 == 113 )
        {
          _InterlockedExchangeAdd64(v12, v19);
        }
        else if ( (unsigned int)(v21 - 114) <= 1 )
        {
          while ( 1 )
          {
            v22 = *v12;
            if ( (_BYTE)v21 == 114 )
              break;
            if ( v19 <= v22 )
            {
              v23 = 0;
LABEL_16:
              if ( !v23 )
                goto LABEL_17;
            }
            if ( v22 == _InterlockedCompareExchange64(v12, v19, v22) )
              goto LABEL_17;
          }
          v23 = v19 < v22;
          goto LABEL_16;
        }
LABEL_17:
        LOBYTE(v13) = v13 + 1;
      }
      while ( (unsigned __int8)v13 < (unsigned int)v7 + 2 );
      v9 = v30;
      v5 = v28;
    }
  }
LABEL_19:
  if ( v8 )
  {
    v27 = (volatile LONG *)(v5 + 280);
    if ( CurrentIrql >= 2u )
      ExReleaseSpinLockSharedFromDpcLevel(v27);
    else
      ExReleaseSpinLockShared(v27, CurrentIrql);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL, v12, v13);
  }
  if ( v9 )
    ExFreePoolWithTag(*(PVOID *)(v9 + 16), 0);
  return v10;
}
