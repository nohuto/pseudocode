/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C00455D0
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0045220 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleAuthorizeReceive @ 0x1C0046EAC (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1C004817C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C004D108 (WfpAleAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthTelemetry @ 0x1C0164F8C (WfpAlepAuthTelemetry.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1C003ED28 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C003F9A0 (EnableFlushTimer.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        unsigned __int8 *a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  signed __int64 v7; // rbp
  unsigned __int8 v8; // dl
  unsigned int v9; // ecx
  unsigned __int8 v10; // r14
  int v11; // eax
  int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // et2
  unsigned int v15; // eax
  unsigned __int8 *v16; // r9
  __int64 v17; // r11
  unsigned __int64 i; // rdx
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r15d
  __int64 v23; // rbx
  KIRQL CurrentIrql; // r12
  volatile signed __int64 *j; // rdi
  volatile signed __int64 v26; // rdi
  int v27; // ecx
  __int64 v28; // r14
  int v29; // eax
  unsigned int v30; // ebx
  __int64 v31; // rdx
  unsigned __int8 v32; // dl
  signed __int64 v33; // r11
  __int64 v34; // rax
  int v35; // r8d
  volatile signed __int64 *v36; // r9
  unsigned int v37; // ebx
  volatile LONG *v38; // rcx
  signed __int64 v40; // rax
  volatile signed __int64 v41; // rtt
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // [rsp+40h] [rbp-58h]
  signed __int64 v45; // [rsp+48h] [rbp-50h] BYREF
  signed __int64 v46; // [rsp+50h] [rbp-48h]
  char v47; // [rsp+A0h] [rbp+8h]

  v5 = qword_1C0203908;
  v44 = 0;
  v7 = 0LL;
  v8 = a5 + 2;
  v9 = 1025 * a4[16];
  v10 = a3;
  v11 = a4[17];
  v46 = 0LL;
  v45 = 0LL;
  v12 = v11 + (v9 ^ (v9 >> 6));
  v13 = 1025
      * (a4[21]
       + ((1025
         * (a4[20]
          + ((1025
            * (a4[19]
             + ((1025 * (a4[18] + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) ^ ((1025
                                                                                         * (a4[18]
                                                                                          + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) >> 6)))) >> 6)))) ^ ((1025 * (a4[20] + ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v12) ^ ((unsigned int)(1025 * v12) >> 6)))) >> 6)))) >> 6)))) >> 6)));
  v14 = 1025 * (a4[22] + (v13 ^ (v13 >> 6)));
  v15 = ((1025 * (a4[23] + (v14 ^ (v14 >> 6)))) >> 6) ^ (1025 * (a4[23] + (v14 ^ (v14 >> 6))));
  if ( (unsigned __int8)(a5 + 2) < a3 )
  {
    v16 = &a4[16 * v8];
    v17 = (unsigned __int8)(a3 - v8);
    do
    {
      for ( i = 0LL; i < *((unsigned int *)v16 + 2); v15 = ((1025 * (v15 + v19)) >> 6) ^ (1025 * (v15 + v19)) )
      {
        v19 = *(unsigned __int8 *)(i + *(_QWORD *)v16);
        ++i;
      }
      v16 += 16;
      --v17;
    }
    while ( v17 );
  }
  v20 = 9 * v15;
  v21 = v20 ^ ((9 * v15) >> 11);
  v22 = 32769 * v21;
  v23 = v21 & 0x1F;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    if ( !(unsigned int)KeIsExecutingDpc(v20) )
    {
      ExAcquirePushLockSharedEx(v5 + 272, 0LL);
      v47 = 0;
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(qword_1C0203908 + 373) )
      KeBugCheckEx(0xD1u, qword_1C0203908 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(qword_1C0203908 + 280));
  }
  v47 = 1;
LABEL_10:
  for ( j = (volatile signed __int64 *)(v5 + 8 * v23);
        ;
        j = (volatile signed __int64 *)((((__int64)v29 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v26 + 32) )
  {
    if ( !*j )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v37 = -1073741789;
        goto LABEL_28;
      }
      if ( !v7 )
      {
        v42 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, v10, (__int64)a4, a5, v22, &v45);
        v7 = v45;
        v44 = v42;
        if ( !v45 )
        {
          v37 = v42;
          if ( v42 == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_28;
        }
      }
      if ( !_InterlockedCompareExchange64(j, v7, 0LL) )
      {
        v45 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(_DWORD *)(v5 + 368));
        v43 = *(_DWORD *)(v5 + 256);
        v7 = v45;
        v37 = v44;
        if ( *(_DWORD *)(v5 + 304) < v43 )
          *(_DWORD *)(v5 + 304) = v43;
        goto LABEL_28;
      }
      v46 = v45;
    }
    v26 = *j;
    v27 = *(_DWORD *)(v26 + 40);
    if ( v22 == v27 )
    {
      v28 = *(_QWORD *)(v26 + 16);
      v29 = memcmp(a4 + 16, (const void *)(v28 + 16), 8uLL);
      if ( !v29 )
      {
        v30 = *(unsigned __int8 *)(v26 + 45) + 2;
        if ( v30 >= a3 )
        {
LABEL_18:
          v29 = 0;
        }
        else
        {
          while ( 1 )
          {
            v31 = v28 + 16LL * v30;
            v29 = *(_DWORD *)&a4[16 * v30 + 8] - *(_DWORD *)(v31 + 8);
            if ( v29 )
              break;
            v29 = memcmp(*(const void **)&a4[16 * v30], *(const void **)v31, *(unsigned int *)&a4[16 * v30 + 8]);
            if ( v29 )
              break;
            if ( ++v30 >= a3 )
              goto LABEL_18;
          }
        }
      }
      v10 = a3;
    }
    else
    {
      v29 = v22 - v27;
    }
    if ( !v29 )
      break;
    v7 = v46;
  }
  if ( v26 && (v32 = 2, a5) )
  {
    do
    {
      v33 = **(_QWORD **)&a4[16 * v32];
      v34 = *(_QWORD *)(v26 + 16);
      v35 = *(unsigned __int8 *)(v34 + 16LL * v32 + 13);
      v36 = *(volatile signed __int64 **)(v34 + 16LL * v32);
      if ( v35 == 113 )
      {
        _InterlockedExchangeAdd64(v36, v33);
      }
      else if ( (unsigned int)(v35 - 114) <= 1 )
      {
        do
        {
          v40 = *v36;
          if ( (_BYTE)v35 == 114 )
          {
            if ( v33 >= v40 )
              break;
          }
          else if ( v33 <= v40 )
          {
            break;
          }
          v41 = *v36;
        }
        while ( v41 != _InterlockedCompareExchange64(v36, v33, v40) );
      }
      ++v32;
    }
    while ( v32 < (unsigned int)a5 + 2 );
    v7 = v45;
  }
  else
  {
    v7 = v46;
  }
  v37 = v44;
LABEL_28:
  if ( v47 )
  {
    v38 = (volatile LONG *)(v5 + 280);
    if ( CurrentIrql < 2u )
      ExReleaseSpinLockShared(v38, CurrentIrql);
    else
      ExReleaseSpinLockSharedFromDpcLevel(v38);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL);
  }
  if ( v7 )
    ExFreePoolWithTag(*(PVOID *)(v7 + 16), 0);
  return v37;
}
