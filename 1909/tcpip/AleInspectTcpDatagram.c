/*
 * XREFs of AleInspectTcpDatagram @ 0x1C00899C0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0035C50 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0007D80 (WfpAleReauthorizeConnection.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C008A1E8 (TlShimGetRemoteScopeIdForSend.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015DFD8 (AleRequestTcpConnectionAbort.c)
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
  __int64 v15; // r11
  __int64 v16; // r10
  int v17; // r9d
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // r12d
  _QWORD *v22; // r15
  _SLIST_ENTRY *v23; // r12
  unsigned int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rsi
  char *v30; // r15
  int v31; // edx
  _DWORD *v32; // rcx
  __int64 v33; // r15
  __int64 v34; // r11
  int v35; // r10d
  __int64 v36; // r9
  int v37; // eax
  __int64 v38; // rdx
  __int64 *v39; // rcx
  int v40; // eax
  bool v41; // al
  int v42; // r15d
  __int64 v43; // rax
  char v44; // di
  PKSPIN_LOCK v45; // rsi
  PKSPIN_LOCK v46; // rax
  _QWORD *i; // rcx
  PSLIST_ENTRY v48; // rcx
  _QWORD *v49; // rcx
  int v50; // ecx
  __int64 v52; // rax
  __int64 v53; // r9
  int v55; // [rsp+48h] [rbp-E8h]
  int v57; // [rsp+B0h] [rbp-80h]
  _SLIST_ENTRY *v60; // [rsp+C0h] [rbp-70h]
  PSLIST_ENTRY v61[2]; // [rsp+C8h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+108h] [rbp-28h] BYREF
  __int64 v65[5]; // [rsp+120h] [rbp-10h] BYREF
  __int64 v66[7]; // [rsp+148h] [rbp+18h] BYREF

  v10 = (__int64 *)a6;
  memset(v65, 0, sizeof(v65));
  memset(v66, 0, sizeof(v66));
  if ( !a9 )
  {
    LODWORD(v65[0]) = 4097;
    if ( a5 )
      v15 = *(_QWORD *)(a5 + 8);
    else
      v15 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v16 = 0LL;
    else
      v16 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v17 = *(_DWORD *)(a5 + 64);
    else
      v17 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v18 = *(_QWORD *)(a5 + 56);
    else
      v18 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v19 = *(_DWORD *)(a5 + 48) - a7;
    else
      v19 = 0;
    if ( a5 )
      v20 = *(_QWORD *)(a5 + 24);
    else
      v20 = *(_QWORD *)(a6 + 8);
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
      v20,
      a4,
      v55,
      0LL,
      v19,
      a7,
      v18,
      v17,
      0,
      a5 != 0,
      v16,
      v15,
      0LL,
      0LL,
      (__int64)v65);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  if ( (a9 & 1) != 0 )
  {
    v22 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (SpinLock[74] & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( SpinLock[2] )
        ;
      if ( a8 != SpinLock[76] )
      {
        v22 = (_QWORD *)*((_QWORD *)SpinLock + 35);
        *((_QWORD *)SpinLock + 35) = 0LL;
        SpinLock[76] = a8;
        *((_QWORD *)SpinLock + 34) = 0LL;
        *((_WORD *)SpinLock + 144) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      while ( v22 )
      {
        v23 = (_SLIST_ENTRY *)(v22 - 1);
        v22 = (_QWORD *)*v22;
        v24 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v25 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
        v26 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
        if ( v24 < *(_DWORD *)gEdgeIFPPLookasideList )
          v26 = v24;
        v27 = *(_QWORD *)(v25 + 8 * v26);
        if ( !*(_BYTE *)(v27 + 112) )
          PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v25 + 8 * v26));
        ++*(_DWORD *)(v27 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v27) < *(_WORD *)(v27 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v27, v23);
        }
        else
        {
          ++*(_DWORD *)(v27 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v27 + 56))(v23, v27);
        }
      }
    }
  }
  v28 = 0LL;
  if ( SpinLock )
  {
    memset(&v63, 0, sizeof(v63));
    v29 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v30 = (char *)endpointHandleTable + v29;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v29 + 64), &v63);
    v31 = 0;
    if ( *((int *)v30 + 18) >= 0 )
    {
      v32 = v30 + 128;
      do
      {
        while ( *v32 )
          ;
        ++v31;
        v32 += 16;
      }
      while ( v31 <= *((_DWORD *)v30 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 68,
            *(_QWORD *)((char *)endpointHandleTable + v29 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v29 + 424) += *(unsigned int *)endpointHandleTable;
      *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
      WfpHashtableInsert((char *)endpointHandleTable + v29 + 384, SpinLock + 130);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v29 + 384));
      v61[1] = (PSLIST_ENTRY)(SpinLock + 26);
      WfpAleIncrementWaitRefEx((__int64)(SpinLock + 26), 1);
    }
    KeReleaseInStackQueuedSpinLock(&v63);
    v28 = *((_QWORD *)SpinLock + 68);
  }
  v66[0] = v28;
  if ( a6 )
    LODWORD(v66[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
  if ( a5 )
    v33 = *(_QWORD *)(a5 + 8);
  else
    v33 = *(_QWORD *)(a6 + 48);
  if ( a5 )
    v34 = 0LL;
  else
    v34 = *(_QWORD *)(a6 + 24);
  if ( a5 )
    v35 = *(_DWORD *)(a5 + 64);
  else
    v35 = *(_DWORD *)(a6 + 40);
  if ( a5 )
    v36 = *(_QWORD *)(a5 + 56);
  else
    v36 = *(_QWORD *)(a6 + 32);
  if ( a5 )
    v37 = *(_DWORD *)(a5 + 48) - a7;
  else
    v37 = 0;
  if ( a5 )
    v38 = *(_QWORD *)(a5 + 24);
  else
    v38 = *(_QWORD *)(a6 + 8);
  v39 = (__int64 *)(a5 + 32);
  if ( !a5 )
    v39 = (__int64 *)a6;
  v40 = WfpAleReauthorizeConnection(
          SpinLock,
          a2,
          (__int64)SpinLock,
          0,
          *v39,
          a3,
          6,
          v38,
          a4,
          v55,
          0LL,
          v37,
          a7,
          v36,
          v35,
          a9,
          a5 != 0,
          v34,
          v33,
          v66,
          0LL,
          (__int64)v65);
  if ( (a9 & 1) != 0 )
    SpinLock[94] = a8;
  if ( v40 >= 0 )
  {
    v21 = 1;
  }
  else
  {
    if ( (v65[4] & 0x20000000) != 0 && a5 )
      v21 = 3;
    else
      v21 = 0;
    if ( (v65[3] & 0x100000000LL) != 0 )
      v21 = 2;
  }
  v41 = (a9 & 8) != 0 && (a9 & 6) == 0;
  if ( v21 == 2 )
  {
    if ( !v41 )
      return v21;
  }
  else if ( !v41 )
  {
    v42 = ((SpinLock[8] >> 20) & 1) == 0;
    v57 = a5 != 0;
    if ( a5 )
      v43 = *(_QWORD *)(a5 + 56);
    else
      v43 = *(_QWORD *)(a6 + 32);
    v60 = *(_SLIST_ENTRY **)(v43 + 16);
    if ( v21 == 1 )
      v44 = 1;
    else
      v44 = (v21 != 0) + 2;
    v45 = (PKSPIN_LOCK)(SpinLock + 68);
    memset(&v64, 0, sizeof(v64));
    if ( (SpinLock[74] & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v64);
      while ( SpinLock[2] )
        ;
      if ( SpinLock[76] == a8 )
      {
        if ( *v45 )
        {
          if ( (_SLIST_ENTRY *)*v45 == v60 )
          {
            v46 = (PKSPIN_LOCK)(SpinLock + 68);
          }
          else
          {
            for ( i = (_QWORD *)*((_QWORD *)SpinLock + 35); i; i = (_QWORD *)*i )
            {
              v46 = i - 1;
              if ( (_SLIST_ENTRY *)*(i - 1) == v60 )
                goto LABEL_108;
            }
            v46 = 0LL;
          }
LABEL_108:
          v61[0] = (PSLIST_ENTRY)v46;
          if ( v46 )
          {
            if ( a5 )
            {
              *((_BYTE *)v46 + 16) = v44;
              if ( v57 == v42 )
                *((_BYTE *)v46 + 17) = v44;
            }
            else
            {
              *((_BYTE *)v46 + 17) = v44;
              if ( v57 == v42 )
                *((_BYTE *)v46 + 16) = v44;
            }
          }
          else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, v61) )
          {
            v48 = v61[0];
            if ( v61[0] )
            {
              *((_QWORD *)&v61[0]->Next + 1) = 0LL;
              v48[1].Next = 0LL;
              v48->Next = v60;
              if ( a5 )
              {
                LOBYTE(v48[1].Next) = v44;
                if ( v57 == v42 )
                  BYTE1(v48[1].Next) = v44;
              }
              else
              {
                BYTE1(v48[1].Next) = v44;
                if ( v57 == v42 )
                  LOBYTE(v48[1].Next) = v44;
              }
              v49 = &v48->Next + 1;
              *v49 = *((_QWORD *)SpinLock + 35);
              *((_QWORD *)SpinLock + 35) = v49;
            }
          }
        }
        else
        {
          *v45 = (KSPIN_LOCK)v60;
          if ( a5 )
          {
            *((_BYTE *)SpinLock + 288) = v44;
            if ( v57 == v42 )
              *((_BYTE *)SpinLock + 289) = v44;
          }
          else
          {
            *((_BYTE *)SpinLock + 289) = v44;
            if ( v57 == v42 )
              *((_BYTE *)SpinLock + 288) = v44;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&v64);
    }
    return v21;
  }
  if ( !v21 || v21 == 3 )
  {
    v50 = SpinLock[8];
    if ( (v50 & 0x820) == 0x20 )
    {
      if ( gDropTCPIfInterfaceDisconnected == 1 )
      {
        if ( (v50 & 0x8000) != 0 )
          return v21;
        WfpAleModifyFlagsAtomic(SpinLock + 8, 0x800u, 1);
        if ( a5 )
          v53 = *(_QWORD *)(a5 + 24);
        else
          v53 = *(_QWORD *)(a6 + 8);
        if ( a5 )
          v10 = (__int64 *)(a5 + 32);
      }
      else
      {
        if ( (v50 & 0x8000) != 0 )
          return v21;
        if ( !(a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32)) )
          return v21;
        v52 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
        if ( !*(_DWORD *)(v52 + 32) )
          return v21;
        WfpAleModifyFlagsAtomic(SpinLock + 8, 0x800u, 1);
        if ( a5 )
          v53 = *(_QWORD *)(a5 + 24);
        else
          v53 = *(_QWORD *)(a6 + 8);
        if ( a5 )
          v10 = (__int64 *)(a5 + 32);
      }
      AleRequestTcpConnectionAbort(a2, *v10, a3, v53, SpinLock[7], a4);
    }
  }
  return v21;
}
