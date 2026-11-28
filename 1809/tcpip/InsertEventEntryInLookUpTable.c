/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C0009880
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0007054 (WfpAleAuthorizeReceive.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C000C650 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C000DB60 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleAuthorizeAccept @ 0x1C0019AD0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthTelemetry @ 0x1C016318C (WfpAlepAuthTelemetry.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1C00990B8 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C0099AE0 (EnableFlushTimer.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // r14
  signed __int64 v6; // rsi
  unsigned int v8; // ecx
  int v9; // eax
  unsigned __int8 v10; // dl
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 v13; // r11
  unsigned __int64 i; // rdx
  int v15; // ecx
  unsigned int v16; // ebp
  __int64 v17; // rbx
  KIRQL CurrentIrql; // r15
  char v19; // r12
  volatile signed __int64 *v20; // rdi
  unsigned __int8 v21; // bl
  unsigned __int16 *v22; // rdi
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // r14
  int v26; // ecx
  unsigned __int8 v27; // dl
  signed __int64 v28; // r11
  __int64 v29; // rax
  int v30; // r9d
  volatile signed __int64 *v31; // r10
  signed __int64 v32; // rbx
  unsigned int v33; // edi
  volatile LONG *v34; // rcx
  signed __int64 v36; // rax
  volatile signed __int64 v37; // rtt
  unsigned int NewEventEntry; // eax
  unsigned int v39; // eax
  signed __int64 v40; // [rsp+40h] [rbp-58h]
  signed __int64 v41; // [rsp+48h] [rbp-50h] BYREF
  __int64 v42; // [rsp+50h] [rbp-48h]
  unsigned int v43; // [rsp+A0h] [rbp+8h]

  v5 = qword_1C01FF980;
  v43 = 0;
  v6 = 0LL;
  v8 = 1025 * *a2;
  v9 = a2[1];
  v10 = a5 + 2;
  v40 = 0LL;
  v41 = 0LL;
  v42 = qword_1C01FF980;
  v11 = ((1025 * (v9 + (v8 ^ (v8 >> 6)))) >> 6) ^ (1025 * (v9 + (v8 ^ (v8 >> 6))));
  if ( (unsigned __int8)(a5 + 2) < a3 )
  {
    v12 = a4 + 16LL * v10;
    v13 = (unsigned __int8)(a3 - v10);
    do
    {
      for ( i = 0LL; i < *(unsigned int *)(v12 + 8); v11 = ((1025 * (v11 + v15)) >> 6) ^ (1025 * (v11 + v15)) )
      {
        v15 = *(unsigned __int8 *)(i + *(_QWORD *)v12);
        ++i;
      }
      v12 += 16LL;
      --v13;
    }
    while ( v13 );
  }
  v16 = 32769 * ((9 * v11) ^ ((9 * v11) >> 11));
  v17 = ((unsigned __int8)(9 * v11) ^ (unsigned __int8)((9 * v11) >> 11)) & 0x1F;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    if ( !(unsigned int)KeIsExecutingDpc() )
    {
      ExAcquirePushLockSharedEx(v5 + 272, 0LL);
      v19 = 0;
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(qword_1C01FF980 + 373) )
      KeBugCheckEx(0xD1u, qword_1C01FF980 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(qword_1C01FF980 + 280));
  }
  v19 = 1;
LABEL_10:
  v20 = (volatile signed __int64 *)(v5 + 8 * v17);
  v21 = a3;
  while ( 1 )
  {
    if ( !*v20 )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v33 = -1073741789;
LABEL_67:
        v32 = v40;
        goto LABEL_29;
      }
      if ( !v6 )
      {
        NewEventEntry = CreateNewEventEntry(*(unsigned __int8 *)(v5 + 373), (_DWORD)a2, v21, a4, a5, v16, (__int64)&v41);
        v6 = v41;
        v43 = NewEventEntry;
        if ( !v41 )
        {
          v32 = 0LL;
          v33 = NewEventEntry;
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_29;
        }
      }
      if ( !_InterlockedCompareExchange64(v20, v6, 0LL) )
      {
        v41 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(unsigned int *)(v5 + 368));
        v39 = *(_DWORD *)(v5 + 256);
        v32 = v41;
        v33 = v43;
        if ( *(_DWORD *)(v5 + 304) < v39 )
          *(_DWORD *)(v5 + 304) = v39;
        goto LABEL_29;
      }
      v6 = v41;
      v40 = v41;
    }
    v22 = (unsigned __int16 *)*v20;
    v23 = *((_DWORD *)v22 + 10);
    if ( v16 == v23 )
    {
      if ( *(_WORD *)a2 == *v22 )
      {
        v24 = *((unsigned __int8 *)v22 + 45) + 2;
        if ( v24 >= a3 )
        {
LABEL_20:
          v26 = 0;
        }
        else
        {
          v25 = *((_QWORD *)v22 + 2);
          while ( 1 )
          {
            v26 = *(_DWORD *)(16LL * v24 + a4 + 8) - *(_DWORD *)(v25 + 16LL * v24 + 8);
            if ( v26 )
              break;
            v26 = memcmp(
                    *(const void **)(16LL * v24 + a4),
                    *(const void **)(v25 + 16LL * v24),
                    *(unsigned int *)(16LL * v24 + a4 + 8));
            if ( v26 )
              break;
            if ( ++v24 >= a3 )
            {
              v5 = v42;
              goto LABEL_20;
            }
          }
          v5 = v42;
        }
        v6 = v40;
        v21 = a3;
      }
      else
      {
        v26 = *(unsigned __int16 *)a2 - *v22;
      }
    }
    else
    {
      v26 = v16 - v23;
    }
    if ( !v26 )
      break;
    v20 = (volatile signed __int64 *)((char *)v22 + (((__int64)v26 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
  }
  if ( !v22 || (v27 = 2, !a5) )
  {
    v33 = v43;
    goto LABEL_67;
  }
  do
  {
    v28 = **(_QWORD **)(a4 + 16LL * v27);
    v29 = *((_QWORD *)v22 + 2);
    v30 = *(unsigned __int8 *)(v29 + 16LL * v27 + 13);
    v31 = *(volatile signed __int64 **)(v29 + 16LL * v27);
    if ( v30 == 113 )
    {
      _InterlockedExchangeAdd64(v31, v28);
    }
    else if ( (unsigned int)(v30 - 114) <= 1 )
    {
      do
      {
        v36 = *v31;
        if ( (_BYTE)v30 == 114 )
        {
          if ( v28 >= v36 )
            break;
        }
        else if ( v28 <= v36 )
        {
          break;
        }
        v37 = *v31;
      }
      while ( v37 != _InterlockedCompareExchange64(v31, v28, v36) );
    }
    ++v27;
  }
  while ( v27 < (unsigned int)a5 + 2 );
  v32 = v41;
  v33 = v43;
LABEL_29:
  if ( v19 )
  {
    v34 = (volatile LONG *)(v5 + 280);
    if ( CurrentIrql < 2u )
      ExReleaseSpinLockShared(v34, CurrentIrql);
    else
      ExReleaseSpinLockSharedFromDpcLevel(v34);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL);
  }
  if ( v32 )
    ExFreePoolWithTag(*(PVOID *)(v32 + 16), 0);
  return v33;
}
