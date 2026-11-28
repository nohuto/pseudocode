/*
 * XREFs of IpNlpSetPathInfo @ 0x1C006BE60
 * Callers:
 *     <none>
 * Callees:
 *     IpNlpSetPathBandwidthInfo @ 0x1C006C388 (IpNlpSetPathBandwidthInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C006C4C4 (IppAddOrRemoveBandwidthListeners.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WPP_SF_IIDD @ 0x1C017F8A4 (WPP_SF_IIDD.c)
 */

__int64 __fastcall IpNlpSetPathInfo(__int64 *a1)
{
  __int64 v1; // rsi
  unsigned int v2; // r14d
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // rbx
  unsigned int v7; // r15d
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r8
  int v11; // ecx
  int v12; // r15d
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  __int64 v17; // r13
  int v19; // edx
  _DWORD *v20; // rcx
  KIRQL v21; // al
  __int64 v22; // r9
  KIRQL v23; // r13
  char v24; // bl
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // r10
  char v29; // bl
  int v30; // ecx
  unsigned int v31; // r15d
  __int64 v32; // rbx
  unsigned __int64 v33; // r12
  __int64 v34; // r14
  KIRQL v35; // bl
  __int64 v36; // rbx
  unsigned __int64 v37; // r13
  __int64 v38; // r15
  bool v39; // zf
  __int64 v40; // rax
  PVOID PoolWithTag; // rbx
  char v42; // r12
  void *v43; // rcx
  void *v44; // rax
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+40h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+58h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+70h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+A0h] [rbp+7h] BYREF
  char v50; // [rsp+100h] [rbp+67h] BYREF
  char v51; // [rsp+108h] [rbp+6Fh]
  __int64 v52; // [rsp+110h] [rbp+77h]

  v1 = *a1;
  v2 = 0;
  v52 = **(_QWORD **)(*(_QWORD *)*a1 + 8LL);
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
    *((_DWORD *)a1 + 20) = IppAddOrRemoveBandwidthListeners(
                             v1,
                             v1 + 128,
                             *((unsigned int *)a1 + 18),
                             *((unsigned int *)a1 + 19));
    v5 = *((_DWORD *)a1 + 4);
  }
  if ( (v5 & 2) != 0 )
  {
    v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v2 = IpNlpSetPathBandwidthInfo(a1 + 3, *(_QWORD *)(v1 + 136), &v50);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v35);
    if ( v50 )
    {
      if ( !IppIsServerSKU )
      {
        v36 = a1[4];
        v37 = a1[3];
        v38 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
        v51 = *((_BYTE *)a1 + 40);
        memset(&v46, 0, sizeof(v46));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v38 + 384), &v46);
        while ( *(_DWORD *)(v38 + 392) )
          ;
        *(_QWORD *)(v38 + 976) += (v36 - *(_QWORD *)(v38 + 976)) >> 3;
        if ( *(_QWORD *)(v38 + 968) <= v37 )
        {
          *(_BYTE *)(v38 + 984) = v51;
          *(_QWORD *)(v38 + 968) = v37;
        }
        KeReleaseInStackQueuedSpinLock(&v46);
      }
    }
  }
  if ( (a1[2] & 4) != 0 )
  {
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v22 = *(_QWORD *)(v1 + 144);
    v23 = v21;
    if ( v22 )
    {
      if ( a1[6] == 1 )
      {
        *(_BYTE *)(v22 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_1392b1a8d46a300304901abbdc6378d8_Traceguids,
            *(_QWORD *)(v22 + 8));
        }
        v29 = 0;
      }
      else
      {
        v24 = *((_BYTE *)a1 + 64);
        v25 = a1[6];
        v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v27 = (v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1)) >> 8;
        *(_QWORD *)(v22 + 16) += (a1[7] - *(_QWORD *)(v22 + 16)) >> 3;
        if ( (unsigned int)(v27 - *(_DWORD *)(v22 + 4)) > 4 || (v28 = *(_QWORD *)(v22 + 8), v28 <= v25) )
        {
          *(_BYTE *)(v22 + 24) = v24;
          v28 = v25;
          v29 = 1;
          *(_QWORD *)(v22 + 8) = v25;
        }
        else
        {
          v29 = 0;
        }
        if ( v29 )
        {
          *(_BYTE *)(v22 + 32) = 0;
          *(_DWORD *)(v22 + 4) = v27;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14LL,
              v25,
              *(_QWORD *)(v22 + 8),
              *(_QWORD *)(v22 + 16),
              *(_BYTE *)(v22 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15LL,
            *(_BYTE *)(v22 + 32) == 0,
            v28,
            *(_QWORD *)(v22 + 16),
            *(_BYTE *)(v22 + 24) != 0,
            *(_BYTE *)(v22 + 32) == 0);
        }
      }
      v30 = 0;
    }
    else
    {
      v30 = -1073741637;
      v29 = 0;
    }
    if ( (v2 & 0x80000000) != 0 )
      v30 = v2;
    v2 = v30;
    v31 = v30;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v23);
    if ( v29 && !IppIsServerSKU )
    {
      v32 = a1[7];
      v33 = a1[6];
      v51 = *((_BYTE *)a1 + 64);
      v34 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      memset(&v47, 0, sizeof(v47));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v34 + 384), &v47);
      while ( *(_DWORD *)(v34 + 392) )
        ;
      *(_QWORD *)(v34 + 952) += (v32 - *(_QWORD *)(v34 + 952)) >> 3;
      if ( *(_QWORD *)(v34 + 944) <= v33 )
      {
        *(_BYTE *)(v34 + 960) = v51;
        *(_QWORD *)(v34 + 944) = v33;
      }
      KeReleaseInStackQueuedSpinLock(&v47);
      v2 = v31;
    }
  }
  v16 = *((_DWORD *)a1 + 4);
  v17 = v52;
  if ( (v16 & 8) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v52 + 768), &LockHandle);
    v19 = 0;
    if ( *(int *)(v17 + 776) >= 0 )
    {
      v20 = (_DWORD *)(v17 + 832);
      do
      {
        while ( *v20 )
          ;
        ++v19;
        v20 += 16;
      }
      while ( v19 <= *(_DWORD *)(v17 + 776) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = *((_DWORD *)a1 + 4);
  }
  if ( (v16 & 0x10) != 0 )
  {
    memset(&v49, 0, sizeof(v49));
    RtlAcquireScalableWriteLock(v17 + 768, &v49);
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v49);
    v16 = *((_DWORD *)a1 + 4);
  }
  if ( (v16 & 0x40) == 0 )
    return v2;
  v39 = *((_BYTE *)a1 + 97) == 1;
  memset(&v45, 0, sizeof(v45));
  if ( !v39 )
    return v2;
  v40 = *(_QWORD *)(v1 + 176);
  PoolWithTag = 0LL;
  if ( !a1[11] )
  {
    if ( v40 )
    {
      RtlAcquireScalableWriteLock(v17 + 768, &v45);
      v44 = *(void **)(v1 + 176);
      if ( v44 )
      {
        *(_QWORD *)(v1 + 176) = 0LL;
        PoolWithTag = v44;
      }
      KeReleaseInStackQueuedSpinLock(&v45);
      if ( PoolWithTag )
        goto LABEL_87;
    }
    return v2;
  }
  v42 = 0;
  if ( !v40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u);
    if ( !PoolWithTag )
      goto LABEL_80;
  }
  RtlAcquireScalableWriteLock(v17 + 768, &v45);
  v43 = *(void **)(v1 + 176);
  if ( !v43 )
  {
    if ( PoolWithTag
      || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
    {
      *(_QWORD *)(v1 + 176) = PoolWithTag;
      v42 = 1;
      v43 = PoolWithTag;
      goto LABEL_76;
    }
    KeReleaseInStackQueuedSpinLock(&v45);
LABEL_80:
    v2 = -1073741801;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return v2;
  }
LABEL_76:
  memmove(v43, (const void *)a1[11], *((unsigned __int8 *)a1 + 96));
  KeReleaseInStackQueuedSpinLock(&v45);
  if ( !v42 && PoolWithTag )
LABEL_87:
    ExFreePoolWithTag(PoolWithTag, 0x676E7049u);
  return v2;
}
