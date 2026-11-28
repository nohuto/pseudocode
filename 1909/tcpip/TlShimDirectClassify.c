/*
 * XREFs of TlShimDirectClassify @ 0x1C00A75F0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C005C674 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0011FE0 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0089930 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A7AEC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     TlShimMarshalInTransportFields @ 0x1C00A940C (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00A9570 (TlShimMarshalOutTransportFields.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C01565B4 (TlShimSetDirectClassifyMetadata.c)
 *     WfpBufferCopy @ 0x1C017652C (WfpBufferCopy.c)
 */

char __fastcall TlShimDirectClassify(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  char v14; // si
  __int64 CurrentIrql; // rax
  __int64 v17; // rax
  _SLIST_ENTRY *v18; // r13
  PSLIST_ENTRY v19; // rdi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v20; // r11d
  __int16 v21; // ax
  int v22; // r12d
  int v23; // eax
  int v24; // ecx
  _DWORD *v25; // r9
  _DWORD *v26; // rdx
  unsigned __int16 v27; // r10
  __int64 v28; // rbx
  __int64 v29; // rcx
  int v30; // eax
  _QWORD *v31; // rax
  __int64 v32; // r9
  __int64 v33; // rax
  int v34; // r14d
  _BYTE *v35; // rdi
  __int64 v36; // rbx
  bool v37; // zf
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v38; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v39; // ebx
  __int64 v40; // r8
  char v41; // r9
  const IN6_ADDR *v42; // rcx
  int v43; // ecx
  _QWORD *v44; // rax
  PVOID *v45; // r9
  char *v46; // r8
  int Next; // edx
  int v48; // edx
  unsigned int v49; // edx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rbx
  _DWORD *v53; // rcx
  __int64 v54; // rcx
  char v55; // r9
  unsigned __int8 v56; // r10
  __int64 v57; // rbx
  __int64 *v58; // rbx
  __int64 v59; // r13
  __int64 v60; // r9
  unsigned int v61; // r8d
  __int64 v62; // r9
  __int64 v63; // rax
  __int64 v64; // rbx
  unsigned int v65; // r8d
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // rbx
  _DWORD *v69; // rcx
  char v70; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL NewIrql; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v72; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v73; // [rsp+54h] [rbp-ACh]
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h] BYREF
  int v75; // [rsp+60h] [rbp-A0h]
  PSLIST_ENTRY v76; // [rsp+68h] [rbp-98h] BYREF
  SCOPE_ID ScopeId; // [rsp+70h] [rbp-90h] BYREF
  __int64 v78; // [rsp+78h] [rbp-88h]
  __int64 v79; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+90h] [rbp-70h]
  __int64 v82; // [rsp+98h] [rbp-68h] BYREF
  _SLIST_ENTRY *v83; // [rsp+A0h] [rbp-60h]
  _QWORD v84[6]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v85[6]; // [rsp+D8h] [rbp-28h] BYREF
  _SLIST_ENTRY *v86; // [rsp+108h] [rbp+8h] BYREF
  int *v87; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  __int128 v89; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v90[10]; // [rsp+140h] [rbp+40h] BYREF

  v78 = a3;
  v72 = a2;
  v75 = a4;
  v81 = a7;
  v87 = a12;
  memset(v85, 0, sizeof(v85));
  memset(v84, 0, sizeof(v84));
  memset(v90, 0, sizeof(v90));
  v73 = *(_WORD *)(a3 + 48);
  v70 = 0;
  v79 = 0LL;
  v14 = 1;
  P = 0LL;
  if ( *(_QWORD *)(a3 + 16) == a3 + 16 )
  {
    *a12 = 1;
    return v14;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v70 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v17 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v17 + 32) )
  {
    v18 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v17 + 3);
    v19 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v17 + 2);
    ListEntry = v18;
    v76 = v19;
    *((_BYTE *)gPerProcessorContext + 8 * v17 + 32) = 1;
    goto LABEL_8;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v76) )
    {
      v19 = v76;
      v18 = ListEntry;
LABEL_8:
      memset(v19, 0, 0x280uLL);
      v20 = 0;
      v86 = 0LL;
      v21 = *(_WORD *)(v78 + 48);
      v19->Next = 0LL;
      if ( v21 == 12 || v21 == 14 )
      {
        v22 = a9;
        LODWORD(v19->Next) = 4;
        v23 = *(_DWORD *)(a7 + 48) - a9;
        *((_DWORD *)&v19[2].Next + 3) = a9;
        *((_DWORD *)&v19[2].Next + 2) = v23;
        LODWORD(v19->Next) = 3204;
        LODWORD(v19[5].Next) = ***(_DWORD ***)(*(_QWORD *)(a7 + 32) + 8LL);
        if ( a10 )
          LODWORD(v19->Next) = 4197508;
        *((_DWORD *)&v19[17].Next + 2) = *(_DWORD *)(a7 + 20);
        v19[25].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a7 + 56) + 16LL);
      }
      else
      {
        v38 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 **)(a8 + 56);
        if ( v38 )
        {
          v39 = v38[2];
          ScopeId.0 = v39;
          if ( v39 )
          {
            v40 = *(_QWORD *)(a8 + 8);
            if ( v72 == 23 )
            {
              v41 = *(_BYTE *)v40;
              if ( *(_BYTE *)v40 == 0xFF )
              {
                v43 = *(_BYTE *)(v40 + 1) & 0xF;
              }
              else
              {
                v42 = *(const IN6_ADDR **)(a8 + 8);
                v89 = 0uLL;
                if ( (v40 & 1) != 0 )
                {
                  v42 = (const IN6_ADDR *)&v89;
                  v89 = *(_OWORD *)v40;
                  v41 = v89;
                }
                if ( v41 == -2 && (v42->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v42) )
                {
                  v43 = 2;
                }
                else if ( v55 == -2 && (v56 & *(_BYTE *)(v54 + 1)) == v56 )
                {
                  v43 = 5;
                }
                else
                {
                  v43 = 14;
                }
              }
              if ( *(_WORD *)v40 == v20
                && *(_WORD *)(v40 + 2) == v20
                && *(_WORD *)(v40 + 4) == v20
                && *(_WORD *)(v40 + 6) == v20
                && *(_WORD *)(v40 + 8) == v20
                && *(_WORD *)(v40 + 10) == v20
                && *(_WORD *)(v40 + 12) == v20
                && *(_WORD *)(v40 + 14) == 256
                || v43 == 14 )
              {
                v39 = v20;
              }
              if ( *(unsigned int *)&v39 >> 28 == v43 )
                v39 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(*(_DWORD *)&v39 & 0xFFFFFFF);
            }
            else
            {
              IN4_UNCANONICALIZE_SCOPE_ID(*(const IN_ADDR **)(a8 + 8), &ScopeId);
              v39 = ScopeId.0;
            }
          }
        }
        else
        {
          v39 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a8 + 64);
        }
        v44 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a8 + 48));
        if ( !v44 || (v45 = (PVOID *)MmBadPointer, v44 == MmBadPointer) )
        {
          v45 = (PVOID *)MmBadPointer;
          v46 = 0LL;
          if ( v44 == MmBadPointer )
            v46 = (char *)MmBadPointer;
        }
        else
        {
          v46 = (char *)v44[1];
        }
        LODWORD(v19->Next) |= 0x400u;
        v22 = a9;
        Next = (int)v19->Next;
        *((_DWORD *)&v19[2].Next + 3) = a9;
        if ( a11 )
          HIDWORD(v19->Next) |= 8u;
        v48 = Next | 0x880;
        LODWORD(v19->Next) = v48;
        LODWORD(v19[5].Next) = ***(_DWORD ***)(*(_QWORD *)a8 + 8LL);
        if ( v39 )
        {
          *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)&v19[7].Next + 2) = v39;
          LODWORD(v19->Next) = v48 | 0x20000;
        }
        if ( *(_QWORD *)(a8 + 72) )
        {
          LODWORD(v19->Next) |= 0x10000u;
          v19[8].Next = *(_SLIST_ENTRY **)(a8 + 72);
          *((_DWORD *)&v19[8].Next + 2) = *(_DWORD *)(a8 + 80);
        }
        if ( *(_QWORD *)(a8 + 88) )
        {
          LODWORD(v19->Next) |= 0x800000u;
          v19[9].Next = *(_SLIST_ENTRY **)(a8 + 88);
          *((_DWORD *)&v19[9].Next + 2) = *(_DWORD *)(a8 + 96);
        }
        if ( !v46 || v46 == *v45 )
        {
          v19[23].Next = 0LL;
          *((_QWORD *)&v19[23].Next + 1) = 0LL;
        }
        else
        {
          v19[23] = *(PSLIST_ENTRY)(v46 + 344);
        }
      }
      if ( SpinLock )
      {
        v24 = SpinLock[6];
        if ( v24 != 6 || (v25 = SpinLock, (SpinLock[8] & 0x10) != 0) )
          v25 = (_DWORD *)*((_QWORD *)SpinLock + 63);
        if ( v24 != 6 || (v26 = 0LL, (SpinLock[8] & 0x10) != 0) )
          v26 = SpinLock;
        if ( !KfdAleAcquireFlowHandleForFlow(v25, v26, &v86) )
          KfdAleReleaseFlowHandleForFlow(SpinLock);
      }
      if ( v86 )
      {
        v19[2].Next = v86;
        LODWORD(v19->Next) |= 2u;
      }
      if ( SpinLock && (SpinLock[42] & 0x4000) != 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v57 = WfpBufferCopy(*((void **)SpinLock + 30), (unsigned int)SpinLock[58], 0x52537049u);
        LODWORD(v79) = SpinLock[58];
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v57 )
        {
          WfpNamedPoolFree(0x52537049u);
          P = 0LL;
          LODWORD(v79) = 0;
          WfpReportError(v57, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
        }
        v18 = ListEntry;
        v19 = v76;
      }
      v27 = v73;
      v28 = v78;
      v29 = v81;
      if ( ((v73 - 12) & 0xFFFD) != 0 )
      {
        v37 = *(_BYTE *)(a8 + 44) == 0;
        LOWORD(v84[1]) = v72;
        HIDWORD(v84[1]) = v75;
        LOWORD(v84[2]) = a5;
        WORD1(v84[2]) = a6;
        LODWORD(v84[4]) = *(_DWORD *)(v78 + 40);
        v84[0] = SpinLock;
        HIDWORD(v84[4]) = !v37;
        v84[5] = &v79;
        v31 = v84;
        v84[3] = a8;
      }
      else
      {
        LOWORD(v85[1]) = v72;
        HIDWORD(v85[1]) = v75;
        LOWORD(v85[2]) = a5;
        WORD1(v85[2]) = a6;
        LODWORD(v85[4]) = *(_DWORD *)(v78 + 40);
        v30 = *(_BYTE *)(v81 + 16) & 1;
        v85[0] = SpinLock;
        HIDWORD(v85[4]) = v30;
        v85[5] = &v79;
        v31 = v85;
        v85[3] = v81;
      }
      *((_QWORD *)&v19->Next + 1) = v31;
      if ( v29 )
        v32 = *(_QWORD *)(v29 + 8);
      else
        v32 = *(_QWORD *)(a8 + 48);
      v33 = KfdDirectClassify(v27, *(_QWORD *)(v28 + 32), v19, v32, v28 + 16, v90);
      if ( (_BYTE)v33 )
      {
        if ( v90[0] == 4097 )
        {
          if ( (v90[7] & 1) != 0 )
          {
            v34 = 2;
          }
          else
          {
            v58 = *(__int64 **)(v28 + 32);
            v75 = 0;
            v82 = 0LL;
            v83 = 0LL;
            if ( !v58 )
            {
              if ( ((v73 - 12) & 0xFFFD) != 0 )
              {
                TlShimMarshalOutTransportFields(
                  LOWORD(v84[1]),
                  HIDWORD(v84[1]),
                  LOWORD(v84[2]),
                  WORD1(v84[2]),
                  v84[3],
                  v84[4],
                  HIDWORD(v84[4]),
                  v84[5],
                  (__int64)v18);
                HIDWORD(v82) = 16;
              }
              else
              {
                TlShimMarshalInTransportFields(
                  LOWORD(v85[1]),
                  HIDWORD(v85[1]),
                  LOWORD(v85[2]),
                  WORD1(v85[2]),
                  v85[3],
                  v85[4],
                  HIDWORD(v85[4]),
                  v85[5],
                  (__int64)v18);
                HIDWORD(v82) = 15;
              }
              LOWORD(v82) = v73;
              v58 = &v82;
              v83 = v18;
            }
            memset(v19, 0, 0x280uLL);
            v59 = v81;
            TlShimSetDirectClassifyMetadata(
              (_DWORD)SpinLock,
              v72,
              *(unsigned __int16 *)(v78 + 48),
              v81,
              a8,
              v22,
              a10,
              a11,
              (__int64)v19);
            if ( v59 )
              v60 = *(_QWORD *)(v59 + 8);
            else
              v60 = *(_QWORD *)(a8 + 48);
            v33 = WfpShimIndicateDiscardGeneral(v73, (int)v58, (int)v19, v60, 0, (__int64)v90);
            v34 = v75;
          }
        }
        else
        {
          v34 = 1;
        }
        LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
        v35 = gPerProcessorContext;
        v36 = 9 * v33;
        KfdReleaseTerminatingFilters(v76[39].Next);
        if ( ListEntry == *(PSLIST_ENTRY *)&v35[8 * v36 + 24] )
        {
          v35[8 * v36 + 32] = 0;
        }
        else
        {
          v61 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v62 = *((_QWORD *)gMetadataLookasideList + 4);
          v63 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
          if ( v61 < *(_DWORD *)gMetadataLookasideList )
            v63 = v61;
          v64 = *(_QWORD *)(v62 + 8 * v63);
          if ( !*(_BYTE *)(v64 + 112) )
            PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v62 + 8 * v63));
          ++*(_DWORD *)(v64 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v64) < *(_WORD *)(v64 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v64, v76);
          }
          else
          {
            ++*(_DWORD *)(v64 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v64 + 56))(v76, v64);
          }
          v65 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v66 = *((_QWORD *)gIncomingValuesLookasideList + 4);
          v67 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
          if ( v65 < *(_DWORD *)gIncomingValuesLookasideList )
            v67 = v65;
          v68 = *(_QWORD *)(v66 + 8 * v67);
          if ( !*(_BYTE *)(v68 + 112) )
            PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v66 + 8 * v67));
          ++*(_DWORD *)(v68 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v68) < *(_WORD *)(v68 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v68, ListEntry);
          }
          else
          {
            ++*(_DWORD *)(v68 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v68 + 56))(ListEntry, v68);
          }
        }
        if ( v70 )
        {
          if ( gWfpPerProContext )
          {
            v69 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( (unsigned int)(*v69 - 4) <= 1 )
              *v69 = 0;
          }
          KeLowerIrql(NewIrql);
        }
        *v87 = v34;
      }
      else
      {
        WfpShimReturnStorageForClassifyValues(&ListEntry, &v76, &v70, &NewIrql);
        v14 = 0;
      }
      if ( P )
        ExFreePoolWithTag(P, 0x52537049u);
      return v14;
    }
    v49 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v50 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v51 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v49 < *(_DWORD *)gIncomingValuesLookasideList )
      v51 = v49;
    v52 = *(_QWORD *)(v50 + 8 * v51);
    if ( !*(_BYTE *)(v52 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v50 + 8 * v51));
    ++*(_DWORD *)(v52 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v52) < *(_WORD *)(v52 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v52, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v52 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v52 + 56))(ListEntry, v52);
    }
  }
  if ( v70 )
  {
    if ( gWfpPerProContext )
    {
      v53 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v53 - 4) <= 1 )
        *v53 = 0;
    }
    KeLowerIrql(NewIrql);
  }
  *a12 = 0;
  return v14;
}
