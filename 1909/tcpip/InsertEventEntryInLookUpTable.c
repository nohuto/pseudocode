/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C0009E60
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00084F0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0009AB0 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleAuthorizeReceive @ 0x1C000B73C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B39B0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthTelemetry @ 0x1C016497C (WfpAlepAuthTelemetry.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1C0064050 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C0064CD0 (EnableFlushTimer.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  signed __int64 v7; // rbp
  unsigned __int64 i; // rdx
  unsigned int v9; // ecx
  unsigned __int8 v10; // r14
  int v11; // eax
  unsigned __int8 *v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // et2
  unsigned int v15; // eax
  __int64 v16; // r11
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // r15d
  __int64 v21; // rbx
  KIRQL CurrentIrql; // r12
  volatile signed __int64 *j; // rdi
  volatile signed __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // r14
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v29; // rdx
  unsigned __int8 v30; // dl
  signed __int64 v31; // r11
  __int64 v32; // rax
  int v33; // r8d
  volatile signed __int64 *v34; // r9
  unsigned int v35; // ebx
  volatile LONG *v36; // rcx
  signed __int64 v38; // rax
  volatile signed __int64 v39; // rtt
  unsigned int NewEventEntry; // eax
  unsigned int v41; // eax
  unsigned int v42; // [rsp+40h] [rbp-58h]
  signed __int64 v43; // [rsp+48h] [rbp-50h] BYREF
  signed __int64 v44; // [rsp+50h] [rbp-48h]
  char v45; // [rsp+A0h] [rbp+8h]
  unsigned __int8 v47; // [rsp+B0h] [rbp+18h]

  v47 = a3;
  i = a5;
  v5 = qword_1C0203908;
  v42 = 0;
  v7 = 0LL;
  LOBYTE(i) = a5 + 2;
  v9 = 1025 * a4[16];
  v10 = a3;
  v11 = a4[17];
  v44 = 0LL;
  v43 = 0LL;
  v12 = (unsigned __int8 *)(v11 + (v9 ^ (v9 >> 6)));
  v13 = 1025
      * (a4[21]
       + ((1025
         * (a4[20]
          + ((1025
            * (a4[19]
             + ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) >> 6)))) >> 6)))) ^ ((1025 * (a4[20] + ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * (_DWORD)v12) ^ ((unsigned int)(1025 * (_DWORD)v12) >> 6)))) >> 6)))) >> 6)))) >> 6)));
  v14 = 1025 * (a4[22] + (v13 ^ (v13 >> 6)));
  v15 = ((1025 * (a4[23] + (v14 ^ (v14 >> 6)))) >> 6) ^ (1025 * (a4[23] + (v14 ^ (v14 >> 6))));
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)a3 )
  {
    v12 = &a4[16 * (unsigned __int8)i];
    v16 = (unsigned __int8)(a3 - i);
    do
    {
      a3 = *((unsigned int *)v12 + 2);
      for ( i = 0LL; i < a3; v15 = ((1025 * (v15 + v17)) >> 6) ^ (1025 * (v15 + v17)) )
      {
        v17 = *(unsigned __int8 *)(i + *(_QWORD *)v12);
        ++i;
      }
      v12 += 16;
      --v16;
    }
    while ( v16 );
  }
  v18 = 9 * v15;
  v19 = v18 ^ ((9 * v15) >> 11);
  v20 = 32769 * v19;
  v21 = v19 & 0x1F;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    if ( !(unsigned int)KeIsExecutingDpc(v18, i, a3, v12) )
    {
      ExAcquirePushLockSharedEx(v5 + 272, 0LL);
      v45 = 0;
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
  v45 = 1;
LABEL_10:
  for ( j = (volatile signed __int64 *)(v5 + 8 * v21);
        ;
        j = (volatile signed __int64 *)((((__int64)v27 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v24 + 32) )
  {
    if ( !*j )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v35 = -1073741789;
        goto LABEL_28;
      }
      if ( !v7 )
      {
        NewEventEntry = CreateNewEventEntry(*(unsigned __int8 *)(v5 + 373), a2, v10, (_DWORD)a4, a5, v20, (__int64)&v43);
        v7 = v43;
        v42 = NewEventEntry;
        if ( !v43 )
        {
          v35 = NewEventEntry;
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_28;
        }
      }
      if ( !_InterlockedCompareExchange64(j, v7, 0LL) )
      {
        v43 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(unsigned int *)(v5 + 368));
        v41 = *(_DWORD *)(v5 + 256);
        v7 = v43;
        v35 = v42;
        if ( *(_DWORD *)(v5 + 304) < v41 )
          *(_DWORD *)(v5 + 304) = v41;
        goto LABEL_28;
      }
      v44 = v43;
    }
    v24 = *j;
    v25 = *(_DWORD *)(v24 + 40);
    if ( v20 == v25 )
    {
      v26 = *(_QWORD *)(v24 + 16);
      v27 = memcmp(a4 + 16, (const void *)(v26 + 16), 8uLL);
      if ( !v27 )
      {
        v28 = *(unsigned __int8 *)(v24 + 45) + 2;
        if ( v28 >= v47 )
        {
LABEL_18:
          v27 = 0;
        }
        else
        {
          while ( 1 )
          {
            v29 = v26 + 16LL * v28;
            v27 = *(_DWORD *)&a4[16 * v28 + 8] - *(_DWORD *)(v29 + 8);
            if ( v27 )
              break;
            v27 = memcmp(*(const void **)&a4[16 * v28], *(const void **)v29, *(unsigned int *)&a4[16 * v28 + 8]);
            if ( v27 )
              break;
            if ( ++v28 >= v47 )
              goto LABEL_18;
          }
        }
      }
      v10 = v47;
    }
    else
    {
      v27 = v20 - v25;
    }
    if ( !v27 )
      break;
    v7 = v44;
  }
  if ( v24 && (v30 = 2, a5) )
  {
    do
    {
      v31 = **(_QWORD **)&a4[16 * v30];
      v32 = *(_QWORD *)(v24 + 16);
      v33 = *(unsigned __int8 *)(v32 + 16LL * v30 + 13);
      v34 = *(volatile signed __int64 **)(v32 + 16LL * v30);
      if ( v33 == 113 )
      {
        _InterlockedExchangeAdd64(v34, v31);
      }
      else if ( (unsigned int)(v33 - 114) <= 1 )
      {
        do
        {
          v38 = *v34;
          if ( (_BYTE)v33 == 114 )
          {
            if ( v31 >= v38 )
              break;
          }
          else if ( v31 <= v38 )
          {
            break;
          }
          v39 = *v34;
        }
        while ( v39 != _InterlockedCompareExchange64(v34, v31, v38) );
      }
      ++v30;
    }
    while ( v30 < (unsigned int)a5 + 2 );
    v7 = v43;
  }
  else
  {
    v7 = v44;
  }
  v35 = v42;
LABEL_28:
  if ( v45 )
  {
    v36 = (volatile LONG *)(v5 + 280);
    if ( CurrentIrql < 2u )
      ExReleaseSpinLockShared(v36, CurrentIrql);
    else
      ExReleaseSpinLockSharedFromDpcLevel(v36);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL);
  }
  if ( v7 )
    ExFreePoolWithTag(*(PVOID *)(v7 + 16), 0);
  return v35;
}
