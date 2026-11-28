/*
 * XREFs of AleInspectTcpDatagram @ 0x1C00886A4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0025C40 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C0088BA4 (TlShimGetRemoteScopeIdForSend.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015E608 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        unsigned int a9,
        char a10)
{
  __int64 *v10; // rdi
  __int64 v14; // rax
  __int64 v15; // r14
  char *v16; // r15
  int v17; // edx
  _DWORD *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // r11
  int v21; // r10d
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  __int64 *v25; // rcx
  int v26; // eax
  unsigned int v27; // r15d
  bool v28; // al
  int v30; // r12d
  __int64 v31; // rax
  char v32; // di
  PKSPIN_LOCK v33; // r14
  _QWORD *v34; // r15
  PKSPIN_LOCK v35; // rax
  _QWORD *i; // rcx
  __int64 v37; // r11
  __int64 v38; // r10
  int v39; // r9d
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rcx
  _SLIST_ENTRY *v43; // r12
  unsigned int v44; // r8d
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // r14
  PSLIST_ENTRY v48; // rcx
  _QWORD *v49; // rcx
  __int64 v50; // r9
  int v51; // [rsp+48h] [rbp-E8h]
  int v53; // [rsp+B0h] [rbp-80h]
  _SLIST_ENTRY *v56; // [rsp+C0h] [rbp-70h]
  PSLIST_ENTRY v57[2]; // [rsp+C8h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+D8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+108h] [rbp-28h] BYREF
  __int64 v61[5]; // [rsp+120h] [rbp-10h] BYREF
  __int64 v62[7]; // [rsp+148h] [rbp+18h] BYREF

  v10 = (__int64 *)a6;
  memset(v61, 0, sizeof(v61));
  memset(v62, 0, sizeof(v62));
  if ( a9 )
  {
    if ( (a9 & 1) != 0 )
    {
      v34 = 0LL;
      memset(&v58, 0, sizeof(v58));
      if ( (SpinLock[74] & 1) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v58);
        while ( SpinLock[2] )
          ;
        if ( a8 != SpinLock[76] )
        {
          v34 = (_QWORD *)*((_QWORD *)SpinLock + 35);
          *((_QWORD *)SpinLock + 35) = 0LL;
          SpinLock[76] = a8;
          *((_QWORD *)SpinLock + 34) = 0LL;
          *((_WORD *)SpinLock + 144) = 0;
        }
        KeReleaseInStackQueuedSpinLock(&v58);
        while ( v34 )
        {
          v43 = (_SLIST_ENTRY *)(v34 - 1);
          v34 = (_QWORD *)*v34;
          v44 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v45 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
          v46 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
          if ( v44 < *(_DWORD *)gEdgeIFPPLookasideList )
            v46 = v44;
          v47 = *(_QWORD *)(v45 + 8 * v46);
          if ( !*(_BYTE *)(v47 + 112) )
            PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v45 + 8 * v46));
          ++*(_DWORD *)(v47 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v47) < *(_WORD *)(v47 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v47, v43);
          }
          else
          {
            ++*(_DWORD *)(v47 + 32);
            (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v47 + 56))(v43, v47);
          }
        }
      }
    }
    v14 = 0LL;
    if ( SpinLock )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v15 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v16 = (char *)endpointHandleTable + v15;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v15 + 64), &LockHandle);
      v17 = 0;
      if ( *((int *)v16 + 18) >= 0 )
      {
        v18 = v16 + 128;
        do
        {
          while ( *v18 )
            ;
          ++v17;
          v18 += 16;
        }
        while ( v17 <= *((_DWORD *)v16 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)SpinLock + 68,
              *(_QWORD *)((char *)endpointHandleTable + v15 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v15 + 424) += *(unsigned int *)endpointHandleTable;
        *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
        WfpHashtableInsert((char *)endpointHandleTable + v15 + 384, SpinLock + 130);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v15 + 384));
        v57[1] = (PSLIST_ENTRY)(SpinLock + 26);
        WfpAleIncrementWaitRefEx((__int64)(SpinLock + 26), 1);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v14 = *((_QWORD *)SpinLock + 68);
    }
    v62[0] = v14;
    if ( a6 )
      LODWORD(v62[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
    if ( a5 )
      v19 = *(_QWORD *)(a5 + 8);
    else
      v19 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v20 = 0LL;
    else
      v20 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v21 = *(_DWORD *)(a5 + 64);
    else
      v21 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v22 = *(_QWORD *)(a5 + 56);
    else
      v22 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v23 = *(_DWORD *)(a5 + 48) - a7;
    else
      v23 = 0;
    if ( a5 )
      v24 = *(_QWORD *)(a5 + 24);
    else
      v24 = *(_QWORD *)(a6 + 8);
    v25 = (__int64 *)(a5 + 32);
    if ( !a5 )
      v25 = (__int64 *)a6;
    v26 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            (__int64)SpinLock,
            0,
            *v25,
            a3,
            6,
            v24,
            a4,
            v51,
            0LL,
            v23,
            a7,
            v22,
            v21,
            a9,
            a5 != 0,
            v20,
            v19,
            v62,
            0LL,
            (__int64)v61);
    if ( (a9 & 1) != 0 )
      SpinLock[94] = a8;
    if ( v26 < 0 )
    {
      if ( (v61[4] & 0x20000000) != 0 && a5 )
        v27 = 3;
      else
        v27 = 0;
      if ( (v61[3] & 0x100000000LL) != 0 )
        v27 = 2;
    }
    else
    {
      v27 = 1;
    }
    v28 = (a9 & 8) != 0 && (a9 & 6) == 0;
    if ( v27 == 2 )
    {
      if ( !v28 )
        return v27;
      goto LABEL_35;
    }
    if ( v28 )
    {
LABEL_35:
      if ( (!v27 || v27 == 3) && (SpinLock[8] & 0x820) == 32 && (SpinLock[8] & 0x8000) == 0 )
      {
        _InterlockedOr(SpinLock + 8, 0x800u);
        if ( a5 )
          v50 = *(_QWORD *)(a5 + 24);
        else
          v50 = *(_QWORD *)(a6 + 8);
        if ( a5 )
          v10 = (__int64 *)(a5 + 32);
        AleRequestTcpConnectionAbort(a2, *v10, a3, v50, SpinLock[7], a4);
      }
      return v27;
    }
    v30 = ((SpinLock[8] >> 20) & 1) == 0;
    v53 = a5 != 0;
    if ( a5 )
      v31 = *(_QWORD *)(a5 + 56);
    else
      v31 = *(_QWORD *)(a6 + 32);
    v56 = *(_SLIST_ENTRY **)(v31 + 16);
    if ( v27 == 1 )
      v32 = 1;
    else
      v32 = (v27 != 0) + 2;
    v33 = (PKSPIN_LOCK)(SpinLock + 68);
    memset(&v60, 0, sizeof(v60));
    if ( (SpinLock[74] & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v60);
      while ( SpinLock[2] )
        ;
      if ( SpinLock[76] == a8 )
      {
        if ( *v33 )
        {
          if ( (_SLIST_ENTRY *)*v33 == v56 )
          {
            v35 = (PKSPIN_LOCK)(SpinLock + 68);
          }
          else
          {
            for ( i = (_QWORD *)*((_QWORD *)SpinLock + 35); i; i = (_QWORD *)*i )
            {
              v35 = i - 1;
              if ( (_SLIST_ENTRY *)*(i - 1) == v56 )
                goto LABEL_71;
            }
            v35 = 0LL;
          }
LABEL_71:
          v57[0] = (PSLIST_ENTRY)v35;
          if ( v35 )
          {
            if ( a5 )
            {
              *((_BYTE *)v35 + 16) = v32;
              if ( v53 == v30 )
                *((_BYTE *)v35 + 17) = v32;
            }
            else
            {
              *((_BYTE *)v35 + 17) = v32;
              if ( v53 == v30 )
                *((_BYTE *)v35 + 16) = v32;
            }
          }
          else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, v57) )
          {
            v48 = v57[0];
            if ( v57[0] )
            {
              *((_QWORD *)&v57[0]->Next + 1) = 0LL;
              v48[1].Next = 0LL;
              v48->Next = v56;
              if ( a5 )
              {
                LOBYTE(v48[1].Next) = v32;
                if ( v53 == v30 )
                  BYTE1(v48[1].Next) = v32;
              }
              else
              {
                BYTE1(v48[1].Next) = v32;
                if ( v53 == v30 )
                  LOBYTE(v48[1].Next) = v32;
              }
              v49 = &v48->Next + 1;
              *v49 = *((_QWORD *)SpinLock + 35);
              *((_QWORD *)SpinLock + 35) = v49;
            }
          }
        }
        else
        {
          *v33 = (KSPIN_LOCK)v56;
          if ( a5 )
          {
            *((_BYTE *)SpinLock + 288) = v32;
            if ( v53 == v30 )
              *((_BYTE *)SpinLock + 289) = v32;
          }
          else
          {
            *((_BYTE *)SpinLock + 289) = v32;
            if ( v53 == v30 )
              *((_BYTE *)SpinLock + 288) = v32;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&v60);
    }
  }
  else
  {
    LODWORD(v61[0]) = 4097;
    if ( a5 )
      v37 = *(_QWORD *)(a5 + 8);
    else
      v37 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v38 = 0LL;
    else
      v38 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v39 = *(_DWORD *)(a5 + 64);
    else
      v39 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v40 = *(_QWORD *)(a5 + 56);
    else
      v40 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v41 = *(_DWORD *)(a5 + 48) - a7;
    else
      v41 = 0;
    if ( a5 )
      v42 = *(_QWORD *)(a5 + 24);
    else
      v42 = *(_QWORD *)(a6 + 8);
    if ( a5 )
      v10 = (__int64 *)(a5 + 32);
    WfpAleReauthorizeConnection(
      SpinLock,
      a2,
      (__int64)SpinLock,
      1,
      *v10,
      a3,
      6,
      v42,
      a4,
      v51,
      0LL,
      v41,
      a7,
      v40,
      v39,
      0,
      a5 != 0,
      v38,
      v37,
      0LL,
      0LL,
      (__int64)v61);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  return v27;
}
