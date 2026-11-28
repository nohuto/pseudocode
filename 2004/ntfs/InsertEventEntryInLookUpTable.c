/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C0066074
 * Callers:
 *     _tlgWriteAgg @ 0x1C006648C (_tlgWriteAgg.c)
 * Callees:
 *     CompareEventEntry @ 0x1C0065ADC (CompareEventEntry.c)
 *     ComputeEventEntryHash @ 0x1C0065B68 (ComputeEventEntryHash.c)
 *     CreateNewEventEntry @ 0x1C0065BF8 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C0065E64 (EnableFlushTimer.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r15d
  char v8; // r13
  signed __int64 v9; // rdi
  unsigned int v10; // r14d
  int v11; // ebp
  volatile signed __int64 *v12; // r8
  __int64 v13; // r9
  volatile signed __int64 *i; // rsi
  unsigned int v15; // eax
  __int64 v16; // rsi
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rbx
  signed __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // r10d
  signed __int64 v24; // rcx
  BOOL v25; // eax
  volatile LONG *v26; // rcx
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
  v30 = 0LL;
  v28 = v5;
  v9 = 0LL;
  v10 = 0;
  v11 = ComputeEventEntryHash(a5, a3, a4);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_10;
  }
  if ( (unsigned int)KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_10:
    v8 = 1;
    goto LABEL_11;
  }
  ExAcquirePushLockSharedEx(v5 + 272, 0LL);
LABEL_11:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v11 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v18 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v16 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v10 = -1073741789;
        goto LABEL_46;
      }
      if ( !v9 )
      {
        v15 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), v31, a3, v32, v7, v11, &v30);
        v9 = v30;
        v10 = v15;
        if ( !v30 )
        {
          if ( v15 == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_46;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v9, 0LL) )
      {
        v30 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(_DWORD *)(v5 + 368));
        v19 = *(_DWORD *)(v5 + 256);
        v9 = v30;
        if ( *(_DWORD *)(v5 + 304) < v19 )
          *(_DWORD *)(v5 + 304) = v19;
        goto LABEL_46;
      }
      v9 = v30;
    }
    v16 = *i;
    v17 = *(_DWORD *)(v16 + 40);
    v18 = v11 == v17 ? CompareEventEntry(a3, v32, v16) : v11 - v17;
    if ( !v18 )
      break;
  }
  if ( v16 )
  {
    LOBYTE(v13) = 2;
    if ( v7 < 0xFFFFFFFE && v7 != 0 )
    {
      v20 = v32;
      do
      {
        v21 = **(_QWORD **)(v20 + 16LL * (unsigned __int8)v13);
        v22 = *(_QWORD *)(v16 + 16);
        v23 = *(unsigned __int8 *)(v22 + 16LL * (unsigned __int8)v13 + 13);
        v12 = *(volatile signed __int64 **)(v22 + 16LL * (unsigned __int8)v13);
        if ( v23 == 113 )
        {
          _InterlockedExchangeAdd64(v12, v21);
        }
        else if ( (unsigned int)(v23 - 114) <= 1 )
        {
          while ( 1 )
          {
            v24 = *v12;
            if ( (_BYTE)v23 == 114 )
              break;
            if ( v21 <= v24 )
            {
              v25 = 0;
LABEL_40:
              if ( !v25 )
                goto LABEL_44;
            }
            if ( v24 == _InterlockedCompareExchange64(v12, v21, v24) )
              goto LABEL_44;
          }
          v25 = v21 < v24;
          goto LABEL_40;
        }
LABEL_44:
        LOBYTE(v13) = v13 + 1;
      }
      while ( (unsigned __int8)v13 < v7 + 2 );
      v9 = v30;
      v5 = v28;
    }
  }
LABEL_46:
  if ( v8 )
  {
    v26 = (volatile LONG *)(v5 + 280);
    if ( CurrentIrql >= 2u )
      ExReleaseSpinLockSharedFromDpcLevel(v26);
    else
      ExReleaseSpinLockShared(v26, CurrentIrql);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL, v12, v13);
  }
  if ( v9 )
    ExFreePoolWithTag(*(PVOID *)(v9 + 16), 0);
  return v10;
}
