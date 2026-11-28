/*
 * XREFs of IpNlpSetPathInfo @ 0x1C0065C00
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C014C95C (IppAddBandwidthListenerUnderLock.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0150308 (IppRemoveBandwidthListenerUnderLock.c)
 *     WPP_SF_IIDD @ 0x1C0152440 (WPP_SF_IIDD.c)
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
  unsigned int v19; // r12d
  unsigned int v20; // r13d
  _DWORD *v21; // rax
  PVOID PoolWithTag; // rax
  __int64 v23; // r8
  _DWORD *v24; // rax
  PVOID v25; // rax
  __int64 v26; // r8
  int v27; // r14d
  KIRQL v28; // al
  __int64 v29; // r9
  int v30; // r12d
  KIRQL v31; // r15
  char v32; // si
  char v33; // si
  unsigned __int64 v34; // r8
  __int64 v35; // rdx
  unsigned __int64 v36; // r11
  unsigned __int64 v37; // r10
  __int64 v38; // rsi
  __int64 v39; // r14
  KIRQL v40; // al
  __int64 v41; // r9
  char v42; // si
  KIRQL v43; // r12
  char v44; // si
  unsigned __int64 v45; // r8
  __int64 v46; // rdx
  unsigned __int64 v47; // r11
  unsigned __int64 v48; // r10
  __int64 v49; // rsi
  unsigned __int64 v50; // r12
  __int64 v51; // r14
  _DWORD *v52; // rax
  bool v53; // zf
  _DWORD *v54; // rax
  int v55; // edx
  _DWORD *v56; // rcx
  int v57; // edx
  _DWORD *v58; // rcx
  __int64 v59; // rax
  PVOID v60; // rsi
  char v61; // r12
  __int64 v62; // r8
  void *v63; // rcx
  void *v64; // rcx
  void *v65; // rdi
  void *v66; // rax
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+40h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+70h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+88h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+A0h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+100h] [rbp+67h]
  KIRQL NewIrqla; // [rsp+100h] [rbp+67h]
  KIRQL NewIrqlb; // [rsp+100h] [rbp+67h]
  unsigned __int64 v75; // [rsp+108h] [rbp+6Fh]
  __int64 v76; // [rsp+110h] [rbp+77h]

  v1 = *a1;
  v2 = 0;
  v76 = **(_QWORD **)(*(_QWORD *)*a1 + 8LL);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = *((_DWORD *)a1 + 4);
  v6 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (v5 & 1) != 0 )
  {
    v7 = *((_DWORD *)a1 + 5);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v9 = *(_DWORD *)(v1 + 176);
    v10 = v8;
    if ( (unsigned int)(v6 - v9) <= 0x3C && v9 )
    {
      v11 = *(_DWORD *)(v1 + 168);
      v12 = v7 - v11;
      v13 = *(_DWORD *)(v1 + 172);
      v14 = v11 + (v12 >> 3);
      v15 = -v12;
      *(_DWORD *)(v1 + 168) = v14;
      if ( v12 >= 0 )
        v15 = v12;
      *(_DWORD *)(v1 + 172) = v13 + (v15 >> 2) - (v13 >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 168) = v7;
      *(_DWORD *)(v1 + 172) = v7 >> 1;
    }
    if ( !(_DWORD)v6 )
      LODWORD(v6) = 1;
    *(_DWORD *)(v1 + 176) = v6;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v10);
    v5 = *((_DWORD *)a1 + 4);
  }
  if ( (v5 & 0x20) != 0 )
  {
    v19 = *((_DWORD *)a1 + 18);
    v20 = *((_DWORD *)a1 + 19);
    if ( __PAIR64__(v20, v19) == -1LL )
    {
      v27 = 0;
      goto LABEL_28;
    }
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    if ( v19 == 1 )
    {
      v21 = *(_DWORD **)(v1 + 192);
      if ( v21 )
      {
        ++*v21;
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 192) = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          {
            McTemplateK0z(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v23,
              L"path bandwidth direction (IPNG)");
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), NewIrql);
          v27 = -1073741801;
          goto LABEL_28;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 136));
        *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 192), 0, 0x28uLL);
        **(_DWORD **)(v1 + 192) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else if ( !v19 )
    {
      v52 = *(_DWORD **)(v1 + 192);
      if ( v52 )
      {
        v53 = (*v52)-- == 1;
        if ( v53 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 192), 0);
          *(_QWORD *)(v1 + 192) = 0LL;
          *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(v1);
            FsbFree(v1);
          }
        }
      }
    }
    if ( v20 != 1 )
    {
      v27 = 0;
      if ( !v20 )
      {
        v54 = *(_DWORD **)(v1 + 200);
        if ( v54 )
        {
          v53 = (*v54)-- == 1;
          if ( v53 )
          {
            ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
            *(_QWORD *)(v1 + 200) = 0LL;
            *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( !*(_DWORD *)(v1 + 136) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
            {
              IppCleanupPathForReuse(v1);
              FsbFree(v1);
            }
          }
        }
      }
      goto LABEL_27;
    }
    v24 = *(_DWORD **)(v1 + 200);
    if ( v24 )
    {
      ++*v24;
    }
    else
    {
      v25 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
      *(_QWORD *)(v1 + 200) = v25;
      if ( !v25 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          McTemplateK0z(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"path bandwidth direction (IPNG)");
        }
        v27 = -1073741801;
        if ( v19 == 1 )
        {
          IppRemoveBandwidthListenerUnderLock(v1, v1 + 192);
        }
        else if ( !v19 )
        {
          IppAddBandwidthListenerUnderLock(v1, v1 + 192);
        }
        goto LABEL_27;
      }
      _InterlockedAdd((volatile signed __int32 *)(v1 + 136), 1u);
      *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      memset(*(void **)(v1 + 200), 0, 0x28uLL);
      **(_DWORD **)(v1 + 200) = 1;
      _InterlockedAdd((volatile signed __int32 *)(v1 + 28), 1u);
    }
    v27 = 0;
LABEL_27:
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), NewIrql);
LABEL_28:
    v5 = *((_DWORD *)a1 + 4);
    *((_DWORD *)a1 + 20) = v27;
  }
  v16 = -1073741637;
  if ( (v5 & 2) != 0 )
  {
    v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v29 = *(_QWORD *)(v1 + 192);
    v30 = 0;
    v31 = v28;
    v32 = 0;
    if ( v29 )
    {
      if ( a1[3] == 1 )
      {
        *(_BYTE *)(v29 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_deb74ca7dabf3193e60220d81a7bfdb4_Traceguids,
            *(_QWORD *)(v29 + 8));
        }
      }
      else
      {
        v33 = *((_BYTE *)a1 + 40);
        v34 = a1[3];
        v35 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v36 = (v35 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v35) >> 1)) >> 8;
        *(_QWORD *)(v29 + 16) += (a1[4] - *(_QWORD *)(v29 + 16)) >> 3;
        if ( (unsigned int)(v36 - *(_DWORD *)(v29 + 4)) > 4 || (v37 = *(_QWORD *)(v29 + 8), v37 <= v34) )
        {
          *(_BYTE *)(v29 + 24) = v33;
          v37 = v34;
          v32 = 1;
          *(_QWORD *)(v29 + 8) = v34;
        }
        else
        {
          v32 = 0;
        }
        if ( v32 )
        {
          *(_BYTE *)(v29 + 32) = 0;
          *(_DWORD *)(v29 + 4) = v36;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v34,
              *(_QWORD *)(v29 + 8),
              *(_QWORD *)(v29 + 16),
              *(_BYTE *)(v29 + 24) != 0,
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
            *(_BYTE *)(v29 + 32) == 0,
            v37,
            *(_QWORD *)(v29 + 16),
            *(_BYTE *)(v29 + 24) != 0,
            *(_BYTE *)(v29 + 32) == 0);
        }
      }
    }
    else
    {
      v30 = -1073741637;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v31);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_deb74ca7dabf3193e60220d81a7bfdb4_Traceguids, v1);
    }
    v2 = v30;
    if ( v32 && !IppIsServerSKU )
    {
      v38 = a1[4];
      NewIrqla = *((_BYTE *)a1 + 40);
      v75 = a1[3];
      v39 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v39 + 384), &LockHandle);
      while ( *(_DWORD *)(v39 + 392) )
        ;
      *(_QWORD *)(v39 + 952) += (v38 - *(_QWORD *)(v39 + 952)) >> 3;
      if ( *(_QWORD *)(v39 + 944) <= v75 )
      {
        *(_QWORD *)(v39 + 944) = v75;
        *(_BYTE *)(v39 + 960) = NewIrqla;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v2 = v30;
    }
  }
  if ( (a1[2] & 4) != 0 )
  {
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v41 = *(_QWORD *)(v1 + 200);
    v42 = 0;
    v43 = v40;
    if ( v41 )
    {
      if ( a1[6] == 1 )
      {
        *(_BYTE *)(v41 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_deb74ca7dabf3193e60220d81a7bfdb4_Traceguids,
            *(_QWORD *)(v41 + 8));
        }
      }
      else
      {
        v44 = *((_BYTE *)a1 + 64);
        v45 = a1[6];
        v46 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v47 = (v46 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v46) >> 1)) >> 8;
        *(_QWORD *)(v41 + 16) += (a1[7] - *(_QWORD *)(v41 + 16)) >> 3;
        if ( (unsigned int)(v47 - *(_DWORD *)(v41 + 4)) > 4 || (v48 = *(_QWORD *)(v41 + 8), v48 <= v45) )
        {
          *(_BYTE *)(v41 + 24) = v44;
          v48 = v45;
          v42 = 1;
          *(_QWORD *)(v41 + 8) = v45;
        }
        else
        {
          v42 = 0;
        }
        if ( v42 )
        {
          *(_BYTE *)(v41 + 32) = 0;
          *(_DWORD *)(v41 + 4) = v47;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v45,
              *(_QWORD *)(v41 + 8),
              *(_QWORD *)(v41 + 16),
              *(_BYTE *)(v41 + 24) != 0,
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
            *(_BYTE *)(v41 + 32) == 0,
            v48,
            *(_QWORD *)(v41 + 16),
            *(_BYTE *)(v41 + 24) != 0,
            *(_BYTE *)(v41 + 32) == 0);
        }
      }
      v16 = 0;
    }
    if ( (v2 & 0x80000000) != 0 )
      v16 = v2;
    v2 = v16;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v43);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_deb74ca7dabf3193e60220d81a7bfdb4_Traceguids, v1);
    }
    if ( v42 && !IppIsServerSKU )
    {
      v49 = a1[7];
      v50 = a1[6];
      NewIrqlb = *((_BYTE *)a1 + 64);
      v51 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v51 + 384), &v69);
      while ( *(_DWORD *)(v51 + 392) )
        ;
      *(_QWORD *)(v51 + 928) += (v49 - *(_QWORD *)(v51 + 928)) >> 3;
      if ( *(_QWORD *)(v51 + 920) <= v50 )
      {
        *(_BYTE *)(v51 + 936) = NewIrqlb;
        *(_QWORD *)(v51 + 920) = v50;
      }
      KeReleaseInStackQueuedSpinLock(&v69);
      v2 = v16;
    }
  }
  v17 = *((_DWORD *)a1 + 4);
  if ( (v17 & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v76 + 768), &v70);
    v57 = 0;
    if ( *(int *)(v76 + 776) >= 0 )
    {
      v58 = (_DWORD *)(v76 + 832);
      do
      {
        while ( *v58 )
          ;
        ++v57;
        v58 += 16;
      }
      while ( v57 <= *(_DWORD *)(v76 + 776) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&v70);
    v17 = *((_DWORD *)a1 + 4);
  }
  if ( (v17 & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v76 + 768), &v71);
    v55 = 0;
    if ( *(int *)(v76 + 776) >= 0 )
    {
      v56 = (_DWORD *)(v76 + 832);
      do
      {
        while ( *v56 )
          ;
        ++v55;
        v56 += 16;
      }
      while ( v55 <= *(_DWORD *)(v76 + 776) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v71);
    v17 = *((_DWORD *)a1 + 4);
  }
  if ( (v17 & 0x40) == 0 || *((_BYTE *)a1 + 97) != 1 )
    return v2;
  v59 = *(_QWORD *)(v1 + 232);
  if ( a1[11] )
  {
    v60 = 0LL;
    v61 = 0;
    if ( v59 || (v60 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
    {
      RtlAcquireScalableWriteLock(v76 + 768, &v67);
      v63 = *(void **)(v1 + 232);
      if ( v63 )
      {
LABEL_151:
        memmove(v63, (const void *)a1[11], *((unsigned __int8 *)a1 + 96));
        KeReleaseInStackQueuedSpinLock(&v67);
        if ( !v61 && v60 )
        {
          v64 = v60;
LABEL_163:
          ExFreePoolWithTag(v64, 0x676E7049u);
          return v2;
        }
        return v2;
      }
      if ( v60 || (v60 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
      {
        *(_QWORD *)(v1 + 232) = v60;
        v61 = 1;
        v63 = v60;
        goto LABEL_151;
      }
      KeReleaseInStackQueuedSpinLock(&v67);
    }
    v2 = -1073741801;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v62, L"fast open cookie (IPNG)");
    return v2;
  }
  v65 = 0LL;
  if ( v59 )
  {
    RtlAcquireScalableWriteLock(v76 + 768, &v67);
    v66 = *(void **)(v1 + 232);
    if ( v66 )
    {
      *(_QWORD *)(v1 + 232) = 0LL;
      v65 = v66;
    }
    KeReleaseInStackQueuedSpinLock(&v67);
    if ( v65 )
    {
      v64 = v65;
      goto LABEL_163;
    }
  }
  return v2;
}
