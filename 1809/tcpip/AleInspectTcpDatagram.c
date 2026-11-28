/*
 * XREFs of AleInspectTcpDatagram @ 0x1C006FFD8
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015CA28 (AleRequestTcpConnectionAbort.c)
 *     AlepEdgeIFCacheAction @ 0x1C0169164 (AlepEdgeIFCacheAction.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        __int64 SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        unsigned int a9,
        char a10,
        int a11,
        int a12)
{
  int v12; // edi
  unsigned __int16 v13; // r14
  unsigned int v15; // r12d
  _QWORD *v16; // rsi
  _SLIST_ENTRY *v17; // r14
  unsigned int v18; // r8d
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdi
  KSPIN_LOCK v22; // rax
  __int64 v23; // rdi
  char *v24; // rsi
  int v25; // edx
  _DWORD *v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // edx
  int v29; // eax
  int v30; // ecx
  _QWORD *v31; // r14
  __int64 v32; // rsi
  __int64 v33; // r11
  int v34; // r10d
  __int64 v35; // r9
  int v36; // eax
  unsigned int *v37; // rdx
  __int64 *v38; // rcx
  __int16 v39; // r14
  unsigned __int16 v40; // si
  int v41; // eax
  _QWORD *v42; // r13
  int v43; // ecx
  char v44; // dl
  int v45; // r14d
  int v46; // r12d
  __int64 v47; // rax
  char v48; // si
  PKSPIN_LOCK v49; // rdi
  PKSPIN_LOCK v50; // rcx
  _QWORD *i; // rax
  int v52; // r8d
  int v53; // r9d
  PSLIST_ENTRY v54; // rcx
  _QWORD *v55; // rcx
  int v56; // ecx
  int v57; // eax
  __int64 v59; // rax
  __int64 v60; // r9
  int v62; // [rsp+48h] [rbp-E8h]
  __int64 v63; // [rsp+90h] [rbp-A0h]
  _QWORD *v64; // [rsp+98h] [rbp-98h]
  unsigned int v65; // [rsp+B0h] [rbp-80h]
  _SLIST_ENTRY *v69; // [rsp+C0h] [rbp-70h]
  unsigned int v70; // [rsp+C8h] [rbp-68h] BYREF
  PSLIST_ENTRY v71; // [rsp+D0h] [rbp-60h] BYREF
  int v72[7]; // [rsp+D8h] [rbp-58h] BYREF
  char v73; // [rsp+F4h] [rbp-3Ch]
  int v74; // [rsp+F8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+118h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+130h] [rbp+0h] BYREF
  _QWORD v78[7]; // [rsp+148h] [rbp+18h] BYREF
  char v79; // [rsp+200h] [rbp+D0h]

  v12 = 0;
  v13 = a2;
  v15 = 0;
  memset(v78, 0, sizeof(v78));
  if ( a12 )
  {
    v72[0] = 4097;
    if ( a10 == 1 )
      v15 = 1;
    else
      v15 = a10 != 2 ? 3 : 0;
LABEL_52:
    v31 = 0LL;
    if ( a12 )
      goto LABEL_54;
    goto LABEL_53;
  }
  if ( (a9 & 1) != 0 )
  {
    v16 = 0LL;
    if ( (*(_BYTE *)(SpinLock + 296) & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      if ( a8 != *(_DWORD *)(SpinLock + 304) )
      {
        v16 = *(_QWORD **)(SpinLock + 280);
        *(_QWORD *)(SpinLock + 280) = 0LL;
        *(_DWORD *)(SpinLock + 304) = a8;
        *(_QWORD *)(SpinLock + 272) = 0LL;
        *(_WORD *)(SpinLock + 288) = 0;
        *(_DWORD *)(SpinLock + 292) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v16 )
      {
        do
        {
          v17 = (_SLIST_ENTRY *)(v16 - 1);
          v16 = (_QWORD *)*v16;
          v18 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v19 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
          v20 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
          if ( v18 < *(_DWORD *)gEdgeIFPPLookasideList )
            v20 = v18;
          v21 = *(_QWORD *)(v19 + 8 * v20);
          if ( !*(_BYTE *)(v21 + 112) )
            PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v19 + 8 * v20));
          ++*(_DWORD *)(v21 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v21) < *(_WORD *)(v21 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v21, v17);
          }
          else
          {
            ++*(_DWORD *)(v21 + 32);
            (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v21 + 56))(v17, v21);
          }
          v12 = 0;
        }
        while ( v16 );
        v13 = a2;
      }
    }
  }
  if ( SpinLock )
  {
    v23 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v24 = (char *)endpointHandleTable + v23;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v23 + 64), &v76);
    v25 = 0;
    if ( *((int *)v24 + 18) >= 0 )
    {
      v26 = v24 + 128;
      do
      {
        while ( *v26 )
          ;
        ++v25;
        v26 += 16;
      }
      while ( v25 <= *((_DWORD *)v24 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(SpinLock + 544),
            *(_QWORD *)((char *)endpointHandleTable + v23 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v23 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(SpinLock + 536) = *(_QWORD *)(SpinLock + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v23 + 384, SpinLock + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v23 + 384));
      WfpAleIncrementWaitRefEx(SpinLock + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v76);
    v22 = *(_QWORD *)(SpinLock + 544);
    v12 = 0;
  }
  else
  {
    v22 = 0LL;
  }
  v78[0] = v22;
  if ( a6 )
  {
    v27 = *(_QWORD *)(a6 + 56);
    if ( !v27 )
    {
      v28 = *(_DWORD *)(a6 + 64);
      goto LABEL_51;
    }
    v28 = *(_DWORD *)(v27 + 8);
    v70 = v28;
    if ( !v28 )
    {
LABEL_51:
      LODWORD(v78[1]) = v28;
      goto LABEL_52;
    }
    if ( v13 == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(*(__m128i **)(a6 + 8), (int *)&v70);
      v28 = v70;
      goto LABEL_51;
    }
    v29 = **(_DWORD **)(a6 + 8);
    if ( v29 != -1 )
    {
      if ( (v29 & 0xF0) == 0xE0 )
      {
        if ( (v29 & 0xFFFFFF) != 0xE0 )
        {
          if ( (unsigned __int16)v29 == 65519 )
          {
            v30 = 4;
            goto LABEL_42;
          }
          v30 = 5;
          if ( (_BYTE)v29 != 0xEF )
            goto LABEL_41;
LABEL_42:
          if ( (_BYTE)v29 == 127 || v30 == 14 )
            v28 = 0;
          if ( v28 >> 28 == v30 )
            v28 &= 0xFFFFFFFu;
          goto LABEL_51;
        }
      }
      else if ( (_WORD)v29 != 0xFEA9 && (_BYTE)v29 != 127 )
      {
LABEL_41:
        v30 = 14;
        goto LABEL_42;
      }
    }
    v30 = 2;
    goto LABEL_42;
  }
LABEL_53:
  v31 = v78;
LABEL_54:
  if ( a5 )
    v32 = *(_QWORD *)(a5 + 8);
  else
    v32 = *(_QWORD *)(a6 + 48);
  v33 = 0LL;
  if ( a5 )
  {
    v34 = *(_DWORD *)(a5 + 64);
  }
  else
  {
    v33 = *(_QWORD *)(a6 + 24);
    v34 = *(_DWORD *)(a6 + 40);
  }
  if ( a5 )
    v35 = *(_QWORD *)(a5 + 56);
  else
    v35 = *(_QWORD *)(a6 + 32);
  if ( a5 )
    v36 = *(_DWORD *)(a5 + 48) - a7;
  else
    v36 = 0;
  if ( a5 )
    v37 = *(unsigned int **)(a5 + 24);
  else
    v37 = *(unsigned int **)(a6 + 8);
  v38 = (__int64 *)(a5 + 32);
  if ( !a5 )
    v38 = (__int64 *)a6;
  v64 = v31;
  v39 = a4;
  v63 = v32;
  v40 = a2;
  LOBYTE(v12) = a5 != 0;
  v41 = WfpAleReauthorizeConnection(
          SpinLock,
          a2,
          SpinLock,
          a12,
          *v38,
          a3,
          6,
          v37,
          a4,
          v62,
          0LL,
          v36,
          a7,
          v35,
          v34,
          a9,
          v12,
          v33,
          v63,
          v64,
          0LL,
          (__int64)v72);
  v42 = (_QWORD *)a6;
  if ( !a12 )
  {
    if ( (a9 & 1) != 0 )
      *(_DWORD *)(SpinLock + 376) = a8;
    if ( v41 >= 0 )
    {
      v43 = 1;
    }
    else
    {
      if ( (v74 & 0x20000000) != 0 && a5 )
        v65 = 3;
      else
        v65 = 0;
      if ( (v73 & 1) == 0 )
      {
        v43 = v65;
LABEL_84:
        if ( gCachePerInterfaceProfileCrossing )
          v44 = a9 & 8;
        else
          v44 = (a9 & 0xE) == 8;
        v79 = v44;
        if ( v43 != 2 )
        {
          if ( !gCachePerInterfaceProfileCrossing && v44 )
          {
LABEL_127:
            if ( v43 && v43 != 3 )
              return v65;
            v56 = *(_DWORD *)(SpinLock + 32);
            v57 = v56 & 0x820;
            if ( gDropTCPIfInterfaceDisconnected == 1 )
            {
              if ( v57 != 32 || (v56 & 0x8000) != 0 )
                return v65;
              WfpAleModifyFlagsAtomic((volatile signed __int32 *)(SpinLock + 32), 0x800u, 1);
              if ( a5 )
                v60 = *(_QWORD *)(a5 + 24);
              else
                v60 = *(_QWORD *)(a6 + 8);
              if ( a5 )
                v42 = (_QWORD *)(a5 + 32);
            }
            else
            {
              if ( v57 != 32 || (v56 & 0x8000) != 0 )
                return v65;
              if ( !(a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32)) )
                return v65;
              v59 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
              if ( !*(_DWORD *)(v59 + 32) )
                return v65;
              WfpAleModifyFlagsAtomic((volatile signed __int32 *)(SpinLock + 32), 0x800u, 1);
              if ( a5 )
                v60 = *(_QWORD *)(a5 + 24);
              else
                v60 = *(_QWORD *)(a6 + 8);
              if ( a5 )
                v42 = (_QWORD *)(a5 + 32);
            }
            AleRequestTcpConnectionAbort(v40, *v42, a3, v60, *(_DWORD *)(SpinLock + 28), v39);
            return v65;
          }
          v45 = (*(_DWORD *)(SpinLock + 32) & 0x100000) == 0;
          v46 = a5 != 0;
          if ( a5 )
            v47 = *(_QWORD *)(a5 + 56);
          else
            v47 = *(_QWORD *)(a6 + 32);
          v69 = *(_SLIST_ENTRY **)(v47 + 16);
          if ( v43 == 1 )
            v48 = 1;
          else
            v48 = (v43 != 0) + 2;
          v49 = (PKSPIN_LOCK)(SpinLock + 272);
          if ( (*(_BYTE *)(SpinLock + 296) & 1) != 0 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v77);
            while ( *(_DWORD *)(SpinLock + 8) )
              ;
            if ( *(_DWORD *)(SpinLock + 304) == a8 )
            {
              if ( *v49 )
              {
                if ( (_SLIST_ENTRY *)*v49 == v69 )
                {
                  v50 = (PKSPIN_LOCK)(SpinLock + 272);
                }
                else
                {
                  for ( i = *(_QWORD **)(SpinLock + 280); i; i = (_QWORD *)*i )
                  {
                    v50 = i - 1;
                    if ( (_SLIST_ENTRY *)*(i - 1) == v69 )
                      goto LABEL_114;
                  }
                  v50 = 0LL;
                }
LABEL_114:
                v71 = (PSLIST_ENTRY)v50;
                if ( v50 )
                {
                  if ( a5 )
                  {
                    *((_BYTE *)v50 + 16) = v48;
                    if ( v46 == v45 )
                      *((_BYTE *)v50 + 17) = v48;
                  }
                  else
                  {
                    *((_BYTE *)v50 + 17) = v48;
                    if ( v46 == v45 )
                      *((_BYTE *)v50 + 16) = v48;
                  }
                  *((_DWORD *)v50 + 5) = a11;
                }
                else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v71) )
                {
                  v54 = v71;
                  if ( v71 )
                  {
                    LOBYTE(v53) = v46 == v45;
                    LOBYTE(v52) = v48;
                    *((_QWORD *)&v71->Next + 1) = 0LL;
                    v54[1].Next = 0LL;
                    v54->Next = v69;
                    AlepEdgeIFCacheAction((_DWORD)v54, a5 != 0, v52, v53, a11);
                    *++v55 = *(_QWORD *)(SpinLock + 280);
                    *(_QWORD *)(SpinLock + 280) = v55;
                  }
                }
              }
              else
              {
                *v49 = (KSPIN_LOCK)v69;
                if ( a5 )
                {
                  *(_BYTE *)(SpinLock + 288) = v48;
                  if ( v46 == v45 )
                    *(_BYTE *)(SpinLock + 289) = v48;
                }
                else
                {
                  *(_BYTE *)(SpinLock + 289) = v48;
                  if ( v46 == v45 )
                    *(_BYTE *)(SpinLock + 288) = v48;
                }
                *(_DWORD *)(SpinLock + 292) = a11;
              }
            }
            KeReleaseInStackQueuedSpinLock(&v77);
            v43 = v65;
            v44 = v79;
          }
          v39 = a4;
          v40 = a2;
        }
        if ( !v44 )
          return v65;
        goto LABEL_127;
      }
      v43 = 2;
    }
    v65 = v43;
    goto LABEL_84;
  }
  return v15;
}
