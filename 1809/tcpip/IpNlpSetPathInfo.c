/*
 * XREFs of IpNlpSetPathInfo @ 0x1C00914D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00CAB1C (IppRemoveBandwidthListenerUnderLock.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00CABBC (IppAddBandwidthListenerUnderLock.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     WPP_SF_IIDD @ 0x1C017E560 (WPP_SF_IIDD.c)
 */

__int64 __fastcall IpNlpSetPathInfo(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r15d
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned int v7; // r14d
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r8
  int v11; // ecx
  int v12; // r14d
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // r13d
  int v17; // eax
  KIRQL v19; // al
  __int64 v20; // r9
  int v21; // r12d
  KIRQL v22; // r15
  char v23; // si
  char v24; // si
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // r10
  __int64 v29; // rsi
  __int64 v30; // r14
  unsigned int v31; // r12d
  unsigned int v32; // r13d
  _DWORD *v33; // rax
  PVOID PoolWithTag; // rax
  _DWORD *v35; // rax
  PVOID v36; // rax
  int v37; // r14d
  KIRQL v38; // al
  __int64 v39; // r9
  char v40; // si
  KIRQL v41; // r12
  char v42; // si
  unsigned __int64 v43; // r8
  __int64 v44; // rdx
  unsigned __int64 v45; // r11
  unsigned __int64 v46; // r10
  __int64 v47; // rsi
  unsigned __int64 v48; // r12
  __int64 v49; // r14
  _DWORD *v50; // rax
  bool v51; // zf
  _DWORD *v52; // rax
  int v53; // edx
  _DWORD *v54; // rcx
  int v55; // edx
  _DWORD *v56; // rcx
  __int64 v57; // rax
  PVOID v58; // rsi
  char v59; // r12
  void *v60; // rcx
  void *v61; // rcx
  void *v62; // rdi
  void *v63; // rax
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+40h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+70h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+88h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+A0h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+100h] [rbp+67h]
  KIRQL NewIrqla; // [rsp+100h] [rbp+67h]
  KIRQL NewIrqlb; // [rsp+100h] [rbp+67h]
  unsigned __int64 v72; // [rsp+108h] [rbp+6Fh]
  __int64 v73; // [rsp+110h] [rbp+77h]

  v1 = *a1;
  v2 = 0;
  v73 = **(_QWORD **)(*(_QWORD *)*a1 + 8LL);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = *((_DWORD *)a1 + 4);
  v6 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (v5 & 1) != 0 )
  {
    v7 = *((_DWORD *)a1 + 5);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 104));
    v9 = *(_DWORD *)(v1 + 120);
    v10 = v8;
    if ( (unsigned int)(v6 - v9) <= 0x3C && v9 )
    {
      v11 = *(_DWORD *)(v1 + 112);
      v12 = v7 - v11;
      v13 = *(_DWORD *)(v1 + 116);
      v14 = v11 + (v12 >> 3);
      v15 = -v12;
      *(_DWORD *)(v1 + 112) = v14;
      if ( v12 >= 0 )
        v15 = v12;
      *(_DWORD *)(v1 + 116) = v13 + (v15 >> 2) - (v13 >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 112) = v7;
      *(_DWORD *)(v1 + 116) = v7 >> 1;
    }
    if ( !(_DWORD)v6 )
      LODWORD(v6) = 1;
    *(_DWORD *)(v1 + 120) = v6;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 104), v10);
    v5 = *((_DWORD *)a1 + 4);
  }
  if ( (v5 & 0x20) != 0 )
  {
    v31 = *((_DWORD *)a1 + 18);
    v32 = *((_DWORD *)a1 + 19);
    if ( __PAIR64__(v32, v31) == -1LL )
    {
      v37 = 0;
      goto LABEL_45;
    }
    NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    if ( v31 == 1 )
    {
      v33 = *(_DWORD **)(v1 + 136);
      if ( v33 )
      {
        ++*v33;
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 136) = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), NewIrqla);
          v37 = -1073741801;
          goto LABEL_45;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 80));
        *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 136), 0, 0x28uLL);
        **(_DWORD **)(v1 + 136) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else if ( !v31 )
    {
      v50 = *(_DWORD **)(v1 + 136);
      if ( v50 )
      {
        v51 = (*v50)-- == 1;
        if ( v51 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 136), 0);
          *(_QWORD *)(v1 + 136) = 0LL;
          *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 80) )
            goto LABEL_123;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(v1);
            FsbFree(v1);
          }
        }
      }
    }
    if ( v32 == 1 )
    {
      v35 = *(_DWORD **)(v1 + 144);
      if ( v35 )
      {
        ++*v35;
      }
      else
      {
        v36 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 144) = v36;
        if ( !v36 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          v37 = -1073741801;
          if ( v31 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(v1, v1 + 136);
          }
          else if ( !v31 )
          {
            IppAddBandwidthListenerUnderLock(v1, v1 + 136);
          }
          goto LABEL_44;
        }
        _InterlockedAdd((volatile signed __int32 *)(v1 + 80), 1u);
        *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 144), 0, 0x28uLL);
        **(_DWORD **)(v1 + 144) = 1;
        _InterlockedAdd((volatile signed __int32 *)(v1 + 28), 1u);
      }
      v37 = 0;
LABEL_44:
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), NewIrqla);
LABEL_45:
      v5 = *((_DWORD *)a1 + 4);
      *((_DWORD *)a1 + 20) = v37;
      goto LABEL_11;
    }
    v37 = 0;
    if ( v32 )
      goto LABEL_44;
    v52 = *(_DWORD **)(v1 + 144);
    if ( !v52 )
      goto LABEL_44;
    v51 = (*v52)-- == 1;
    if ( !v51 )
      goto LABEL_44;
    ExFreePoolWithTag(*(PVOID *)(v1 + 144), 0);
    *(_QWORD *)(v1 + 144) = 0LL;
    *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v1 + 80) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v1);
        FsbFree(v1);
      }
      goto LABEL_44;
    }
LABEL_123:
    KeBugCheck(0x1Cu);
  }
LABEL_11:
  v16 = -1073741637;
  if ( (v5 & 2) != 0 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v20 = *(_QWORD *)(v1 + 136);
    v21 = 0;
    v22 = v19;
    v23 = 0;
    if ( v20 )
    {
      if ( a1[3] == 1 )
      {
        *(_BYTE *)(v20 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids,
            *(_QWORD *)(v20 + 8));
        }
      }
      else
      {
        v24 = *((_BYTE *)a1 + 40);
        v25 = a1[3];
        v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v27 = (v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1)) >> 8;
        *(_QWORD *)(v20 + 16) += (a1[4] - *(_QWORD *)(v20 + 16)) >> 3;
        if ( (unsigned int)(v27 - *(_DWORD *)(v20 + 4)) > 4 || (v28 = *(_QWORD *)(v20 + 8), v28 <= v25) )
        {
          *(_BYTE *)(v20 + 24) = v24;
          v28 = v25;
          v23 = 1;
          *(_QWORD *)(v20 + 8) = v25;
        }
        else
        {
          v23 = 0;
        }
        if ( v23 )
        {
          *(_BYTE *)(v20 + 32) = 0;
          *(_DWORD *)(v20 + 4) = v27;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v25,
              *(_QWORD *)(v20 + 8),
              *(_QWORD *)(v20 + 16),
              *(_BYTE *)(v20 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v20 + 32) == 0,
            v28,
            *(_QWORD *)(v20 + 16),
            *(_BYTE *)(v20 + 24) != 0,
            *(_BYTE *)(v20 + 32) == 0);
        }
      }
    }
    else
    {
      v21 = -1073741637;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v22);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids, v1);
    }
    v2 = v21;
    if ( v23 && !IppIsServerSKU )
    {
      v29 = a1[4];
      NewIrql = *((_BYTE *)a1 + 40);
      v72 = a1[3];
      v30 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v30 + 384), &LockHandle);
      while ( *(_DWORD *)(v30 + 392) )
        ;
      *(_QWORD *)(v30 + 952) += (v29 - *(_QWORD *)(v30 + 952)) >> 3;
      if ( *(_QWORD *)(v30 + 944) <= v72 )
      {
        *(_QWORD *)(v30 + 944) = v72;
        *(_BYTE *)(v30 + 960) = NewIrql;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v2 = v21;
    }
  }
  if ( (a1[2] & 4) != 0 )
  {
    v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v39 = *(_QWORD *)(v1 + 144);
    v40 = 0;
    v41 = v38;
    if ( v39 )
    {
      if ( a1[6] == 1 )
      {
        *(_BYTE *)(v39 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids,
            *(_QWORD *)(v39 + 8));
        }
      }
      else
      {
        v42 = *((_BYTE *)a1 + 64);
        v43 = a1[6];
        v44 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v45 = (v44 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v44) >> 1)) >> 8;
        *(_QWORD *)(v39 + 16) += (a1[7] - *(_QWORD *)(v39 + 16)) >> 3;
        if ( (unsigned int)(v45 - *(_DWORD *)(v39 + 4)) > 4 || (v46 = *(_QWORD *)(v39 + 8), v46 <= v43) )
        {
          *(_BYTE *)(v39 + 24) = v42;
          v46 = v43;
          v40 = 1;
          *(_QWORD *)(v39 + 8) = v43;
        }
        else
        {
          v40 = 0;
        }
        if ( v40 )
        {
          *(_BYTE *)(v39 + 32) = 0;
          *(_DWORD *)(v39 + 4) = v45;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v43,
              *(_QWORD *)(v39 + 8),
              *(_QWORD *)(v39 + 16),
              *(_BYTE *)(v39 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v39 + 32) == 0,
            v46,
            *(_QWORD *)(v39 + 16),
            *(_BYTE *)(v39 + 24) != 0,
            *(_BYTE *)(v39 + 32) == 0);
        }
      }
      v16 = 0;
    }
    if ( (v2 & 0x80000000) != 0 )
      v16 = v2;
    v2 = v16;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v41);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids, v1);
    }
    if ( v40 && !IppIsServerSKU )
    {
      v47 = a1[7];
      v48 = a1[6];
      NewIrqlb = *((_BYTE *)a1 + 64);
      v49 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v49 + 384), &v66);
      while ( *(_DWORD *)(v49 + 392) )
        ;
      *(_QWORD *)(v49 + 928) += (v47 - *(_QWORD *)(v49 + 928)) >> 3;
      if ( *(_QWORD *)(v49 + 920) <= v48 )
      {
        *(_BYTE *)(v49 + 936) = NewIrqlb;
        *(_QWORD *)(v49 + 920) = v48;
      }
      KeReleaseInStackQueuedSpinLock(&v66);
      v2 = v16;
    }
  }
  v17 = *((_DWORD *)a1 + 4);
  if ( (v17 & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v73 + 768), &v67);
    v53 = 0;
    if ( *(int *)(v73 + 776) >= 0 )
    {
      v54 = (_DWORD *)(v73 + 832);
      do
      {
        while ( *v54 )
          ;
        ++v53;
        v54 += 16;
      }
      while ( v53 <= *(_DWORD *)(v73 + 776) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&v67);
    v17 = *((_DWORD *)a1 + 4);
  }
  if ( (v17 & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v73 + 768), &v68);
    v55 = 0;
    if ( *(int *)(v73 + 776) >= 0 )
    {
      v56 = (_DWORD *)(v73 + 832);
      do
      {
        while ( *v56 )
          ;
        ++v55;
        v56 += 16;
      }
      while ( v55 <= *(_DWORD *)(v73 + 776) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v68);
    v17 = *((_DWORD *)a1 + 4);
  }
  if ( (v17 & 0x40) == 0 || *((_BYTE *)a1 + 97) != 1 )
    return v2;
  v57 = *(_QWORD *)(v1 + 176);
  if ( a1[11] )
  {
    v58 = 0LL;
    v59 = 0;
    if ( v57 || (v58 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
    {
      RtlAcquireScalableWriteLock(v73 + 768, &v64);
      v60 = *(void **)(v1 + 176);
      if ( v60 )
      {
LABEL_150:
        memmove(v60, (const void *)a1[11], *((unsigned __int8 *)a1 + 96));
        KeReleaseInStackQueuedSpinLock(&v64);
        if ( !v59 && v58 )
        {
          v61 = v58;
LABEL_162:
          ExFreePoolWithTag(v61, 0x676E7049u);
          return v2;
        }
        return v2;
      }
      if ( v58 || (v58 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
      {
        *(_QWORD *)(v1 + 176) = v58;
        v59 = 1;
        v60 = v58;
        goto LABEL_150;
      }
      KeReleaseInStackQueuedSpinLock(&v64);
    }
    v2 = -1073741801;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return v2;
  }
  v62 = 0LL;
  if ( v57 )
  {
    RtlAcquireScalableWriteLock(v73 + 768, &v64);
    v63 = *(void **)(v1 + 176);
    if ( v63 )
    {
      *(_QWORD *)(v1 + 176) = 0LL;
      v62 = v63;
    }
    KeReleaseInStackQueuedSpinLock(&v64);
    if ( v62 )
    {
      v61 = v62;
      goto LABEL_162;
    }
  }
  return v2;
}
