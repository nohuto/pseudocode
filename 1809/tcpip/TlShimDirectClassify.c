/*
 * XREFs of TlShimDirectClassify @ 0x1C00BF900
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00BFDD0 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimMarshalInTransportFields @ 0x1C00C0174 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00C02D8 (TlShimMarshalOutTransportFields.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00C1BA8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C0155254 (TlShimSetDirectClassifyMetadata.c)
 *     WfpBufferCopy @ 0x1C01750CC (WfpBufferCopy.c)
 */

char __fastcall TlShimDirectClassify(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  _QWORD *v12; // r15
  __int64 v13; // rbx
  __int64 CurrentIrql; // rax
  PSLIST_ENTRY v18; // rsi
  __int16 v19; // ax
  int v20; // r10d
  int v21; // eax
  int v22; // ecx
  _DWORD *v23; // r9
  PKSPIN_LOCK v24; // rdx
  _SLIST_ENTRY *v25; // rax
  unsigned __int16 v26; // r10
  bool v27; // zf
  __int64 v28; // rcx
  _DWORD **v29; // rax
  __int64 v30; // r9
  __int64 v31; // rax
  int v32; // ebx
  PSLIST_ENTRY *v33; // rcx
  char v34; // bl
  __int64 v35; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v36; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v37; // ebx
  const IN_ADDR *v38; // r8
  UCHAR s_b1; // r9
  const IN6_ADDR *v40; // rcx
  int v41; // ecx
  _QWORD *v42; // rax
  PVOID *v43; // r10
  char *v44; // r8
  int Next; // edx
  __int64 v46; // r9
  int v47; // edx
  unsigned int v48; // edx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rbx
  _DWORD *v52; // rcx
  __int64 v53; // rcx
  char v54; // r9
  __int64 v55; // rsi
  _SLIST_ENTRY *v56; // rax
  __int64 v57; // r15
  __int64 v58; // r9
  unsigned int v59; // r8d
  __int64 v60; // r9
  __int64 v61; // rax
  __int64 v62; // rbx
  unsigned int v63; // r8d
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // rbx
  _DWORD *v67; // rcx
  char v68; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL v69; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v70; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v71; // [rsp+54h] [rbp-ACh]
  int v72; // [rsp+58h] [rbp-A8h]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v74; // [rsp+68h] [rbp-98h]
  PSLIST_ENTRY v75; // [rsp+70h] [rbp-90h] BYREF
  _SLIST_ENTRY *v76; // [rsp+78h] [rbp-88h]
  SCOPE_ID ScopeId; // [rsp+80h] [rbp-80h] BYREF
  int v78; // [rsp+84h] [rbp-7Ch]
  _SLIST_ENTRY *v79; // [rsp+88h] [rbp-78h] BYREF
  __int64 v80; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v82; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v83; // [rsp+A8h] [rbp-58h]
  int v84; // [rsp+ACh] [rbp-54h]
  unsigned __int16 v85; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v86; // [rsp+B2h] [rbp-4Eh]
  __int64 v87; // [rsp+B8h] [rbp-48h]
  int v88; // [rsp+C0h] [rbp-40h]
  BOOL v89; // [rsp+C4h] [rbp-3Ch]
  __int64 *v90; // [rsp+C8h] [rbp-38h]
  _DWORD *v91; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v92; // [rsp+D8h] [rbp-28h]
  int v93; // [rsp+DCh] [rbp-24h]
  unsigned __int16 v94; // [rsp+E0h] [rbp-20h]
  unsigned __int16 v95; // [rsp+E2h] [rbp-1Eh]
  __int64 v96; // [rsp+E8h] [rbp-18h]
  int v97; // [rsp+F0h] [rbp-10h]
  int v98; // [rsp+F4h] [rbp-Ch]
  __int64 *v99; // [rsp+F8h] [rbp-8h]
  __int64 v100; // [rsp+100h] [rbp+0h]
  unsigned __int16 v101; // [rsp+108h] [rbp+8h] BYREF
  int v102; // [rsp+10Ch] [rbp+Ch]
  _SLIST_ENTRY *v103; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  __m128i v105; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v106[7]; // [rsp+140h] [rbp+40h] BYREF
  char v107; // [rsp+15Ch] [rbp+5Ch]

  v12 = (_QWORD *)(a3 + 16);
  v13 = a7;
  v74 = a8;
  v71 = *(_WORD *)(a3 + 48);
  v78 = a4;
  v70 = a2;
  v100 = a7;
  v68 = 0;
  v80 = 0LL;
  P = 0LL;
  if ( (_QWORD *)*v12 == v12 )
  {
    *a12 = 1;
    return 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    v69 = WfpRaiseIrqlToDispatchLevel();
    v68 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v18 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    v76 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    ListEntry = v76;
    v75 = v18;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
LABEL_7:
    memset(v18, 0, 0x250uLL);
    v19 = *(_WORD *)(a3 + 48);
    v79 = 0LL;
    v20 = 2;
    v18->Next = 0LL;
    v72 = 2;
    if ( v19 == 14 || v19 == 12 )
    {
      LODWORD(v18->Next) = 4;
      v21 = *(_DWORD *)(a7 + 48) - a9;
      *((_DWORD *)&v18[2].Next + 3) = a9;
      *((_DWORD *)&v18[2].Next + 2) = v21;
      LODWORD(v18->Next) = 3204;
      LODWORD(v18[5].Next) = ***(_DWORD ***)(*(_QWORD *)(a7 + 32) + 8LL);
      if ( a10 )
        LODWORD(v18->Next) = 4197508;
      *((_DWORD *)&v18[17].Next + 2) = *(_DWORD *)(a7 + 20);
      v18[25].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a7 + 56) + 16LL);
      goto LABEL_11;
    }
    v35 = v74;
    v36 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 **)(v74 + 56);
    if ( v36 )
    {
      v37 = v36[2];
      ScopeId.0 = v37;
      if ( v37 )
      {
        v38 = *(const IN_ADDR **)(v74 + 8);
        if ( v70 == 23 )
        {
          s_b1 = v38->S_un.S_un_b.s_b1;
          if ( v38->S_un.S_un_b.s_b1 == 0xFF )
          {
            v41 = v38->S_un.S_un_b.s_b2 & 0xF;
          }
          else
          {
            v40 = *(const IN6_ADDR **)(v74 + 8);
            if ( ((unsigned __int8)v38 & 1) != 0 )
            {
              v40 = (const IN6_ADDR *)&v105;
              v105 = *(__m128i *)&v38->S_un.S_un_b.s_b1;
              s_b1 = _mm_cvtsi128_si32(v105);
            }
            if ( s_b1 != 0xFE || (v40->u.Byte[1] & 0xC0) != 0x80 )
            {
              if ( !IN6_IS_ADDR_LOOPBACK(v40) )
              {
                if ( v54 == -2 && (*(_BYTE *)(v53 + 1) & 0xC0) == 0xC0 )
                {
                  v35 = v74;
                  v41 = 5;
                }
                else
                {
                  v35 = v74;
                  v41 = 14;
                }
                goto LABEL_52;
              }
              v35 = v74;
            }
            v41 = v20;
          }
LABEL_52:
          if ( !v38->S_un.S_un_w.s_w1
            && !v38->S_un.S_un_w.s_w2
            && !v38[1].S_un.S_un_w.s_w1
            && !v38[1].S_un.S_un_w.s_w2
            && !v38[2].S_un.S_un_w.s_w1
            && !v38[2].S_un.S_un_w.s_w2
            && !v38[3].S_un.S_un_w.s_w1
            && v38[3].S_un.S_un_w.s_w2 == 256
            || v41 == 14 )
          {
            v37 = 0;
          }
          if ( *(unsigned int *)&v37 >> 28 == v41 )
            v37 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(*(_DWORD *)&v37 & 0xFFFFFFF);
          goto LABEL_56;
        }
        IN4_UNCANONICALIZE_SCOPE_ID(v38, &ScopeId);
        v35 = v74;
        v37 = ScopeId.0;
      }
    }
    else
    {
      v37 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v74 + 64);
    }
LABEL_56:
    v42 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(v35 + 48));
    if ( !v42 || (v43 = (PVOID *)MmBadPointer, v42 == MmBadPointer) )
    {
      v43 = (PVOID *)MmBadPointer;
      v44 = 0LL;
      if ( v42 == MmBadPointer )
        v44 = (char *)MmBadPointer;
    }
    else
    {
      v44 = (char *)v42[1];
    }
    LODWORD(v18->Next) |= 0x400u;
    Next = (int)v18->Next;
    *((_DWORD *)&v18[2].Next + 3) = a9;
    if ( a11 )
      HIDWORD(v18->Next) |= 8u;
    v46 = v74;
    v47 = Next | 0x880;
    LODWORD(v18->Next) = v47;
    LODWORD(v18[5].Next) = ***(_DWORD ***)(*(_QWORD *)v46 + 8LL);
    if ( v37 )
    {
      *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)&v18[7].Next + 2) = v37;
      LODWORD(v18->Next) = v47 | 0x20000;
    }
    if ( *(_QWORD *)(v46 + 72) )
    {
      LODWORD(v18->Next) |= 0x10000u;
      v18[8].Next = *(_SLIST_ENTRY **)(v46 + 72);
      *((_DWORD *)&v18[8].Next + 2) = *(_DWORD *)(v46 + 80);
    }
    if ( *(_QWORD *)(v46 + 88) )
    {
      LODWORD(v18->Next) |= 0x800000u;
      v18[9].Next = *(_SLIST_ENTRY **)(v46 + 88);
      *((_DWORD *)&v18[9].Next + 2) = *(_DWORD *)(v46 + 96);
    }
    if ( !v44 || v44 == *v43 )
    {
      v13 = v100;
      v18[23].Next = 0LL;
      *((_QWORD *)&v18[23].Next + 1) = 0LL;
    }
    else
    {
      v13 = v100;
      v18[23] = *(PSLIST_ENTRY)(v44 + 344);
    }
LABEL_11:
    if ( SpinLock )
    {
      v22 = SpinLock[6];
      if ( v22 != 6 || (SpinLock[8] & 0x10) != 0 )
        v23 = (_DWORD *)*((_QWORD *)SpinLock + 63);
      else
        v23 = SpinLock;
      v24 = v22 != 6 || (SpinLock[8] & 0x10) != 0 ? (PKSPIN_LOCK)SpinLock : 0LL;
      if ( !KfdAleAcquireFlowHandleForFlow(v23, v24, &v79) )
        KfdAleReleaseFlowHandleForFlow(SpinLock);
    }
    v25 = v79;
    if ( v79 )
    {
      LODWORD(v18->Next) |= 2u;
      v18[2].Next = v25;
    }
    P = 0LL;
    LODWORD(v80) = 0;
    if ( SpinLock && (SpinLock[42] & 0x4000) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( SpinLock[2] )
        ;
      v55 = WfpBufferCopy(*((void **)SpinLock + 30), (unsigned int)SpinLock[58], 0x52537049u);
      LODWORD(v80) = SpinLock[58];
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v55 )
      {
        WfpNamedPoolFree(0x52537049u, &P);
        P = 0LL;
        LODWORD(v80) = 0;
        WfpReportError(v55, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
      }
      v76 = ListEntry;
      v18 = v75;
    }
    v26 = v71;
    if ( ((v71 - 12) & 0xFFFD) != 0 )
    {
      v28 = v74;
      v83 = v70;
      v84 = v78;
      v85 = a5;
      v86 = a6;
      v88 = *(_DWORD *)(a3 + 40);
      v82 = SpinLock;
      v87 = v74;
      v89 = *(_BYTE *)(v74 + 44) != 0;
      v90 = &v80;
      v29 = &v82;
    }
    else
    {
      v27 = (*(_BYTE *)(v13 + 16) & 1) == 0;
      v92 = v70;
      v93 = v78;
      v94 = a5;
      v95 = a6;
      v97 = *(_DWORD *)(a3 + 40);
      v91 = SpinLock;
      v96 = v13;
      v98 = !v27;
      v28 = v74;
      v99 = &v80;
      v29 = &v91;
    }
    *((_QWORD *)&v18->Next + 1) = v29;
    if ( v13 )
      v30 = *(_QWORD *)(v13 + 8);
    else
      v30 = *(_QWORD *)(v28 + 48);
    v31 = KfdDirectClassify(v26, *(_QWORD *)(a3 + 32), v18, v30, v12, v106);
    if ( (_BYTE)v31 )
    {
      if ( v106[0] == 4097 )
      {
        if ( (v107 & 1) != 0 )
        {
          v32 = 2;
        }
        else
        {
          v56 = *(_SLIST_ENTRY **)(a3 + 32);
          v72 = 0;
          v79 = v56;
          if ( !v56 )
          {
            if ( ((v71 - 12) & 0xFFFD) != 0 )
            {
              TlShimMarshalOutTransportFields(v83, v84, v85, v86, v87, v88, v89, (__int64)v90, (__int64)v76);
              v102 = 16;
            }
            else
            {
              TlShimMarshalInTransportFields(v92, v93, v94, v95, v96, v97, v98, (__int64)v99, (__int64)v76);
              v102 = 15;
            }
            v103 = v76;
            v79 = (_SLIST_ENTRY *)&v101;
            v101 = v71;
          }
          memset(v18, 0, 0x250uLL);
          v57 = v74;
          TlShimSetDirectClassifyMetadata(
            (_DWORD)SpinLock,
            v70,
            *(unsigned __int16 *)(a3 + 48),
            v13,
            v74,
            a9,
            a10,
            a11,
            (__int64)v18);
          if ( v13 )
            v58 = *(_QWORD *)(v13 + 8);
          else
            v58 = *(_QWORD *)(v57 + 48);
          v31 = WfpShimIndicateDiscardGeneral(v71, (_DWORD)v79, (_DWORD)v18, v58, 0, (__int64)v106);
          v32 = 0;
        }
      }
      else
      {
        v32 = 1;
        v72 = 1;
      }
      LODWORD(v31) = HIDWORD(KeGetPcr()[1].LockArray);
      v33 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v31);
      if ( ListEntry == v33[3] )
      {
        *((_BYTE *)v33 + 32) = 0;
      }
      else
      {
        v59 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v60 = *((_QWORD *)gMetadataLookasideList + 4);
        v61 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        if ( v59 < *(_DWORD *)gMetadataLookasideList )
          v61 = v59;
        v62 = *(_QWORD *)(v60 + 8 * v61);
        if ( !*(_BYTE *)(v62 + 112) )
          PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v60 + 8 * v61));
        ++*(_DWORD *)(v62 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v62) < *(_WORD *)(v62 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v62, v75);
        }
        else
        {
          ++*(_DWORD *)(v62 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v62 + 56))(v75, v62);
        }
        v63 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v64 = *((_QWORD *)gIncomingValuesLookasideList + 4);
        v65 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        if ( v63 < *(_DWORD *)gIncomingValuesLookasideList )
          v65 = v63;
        v66 = *(_QWORD *)(v64 + 8 * v65);
        if ( !*(_BYTE *)(v66 + 112) )
          PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v64 + 8 * v65));
        ++*(_DWORD *)(v66 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v66) < *(_WORD *)(v66 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v66, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v66 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v66 + 56))(ListEntry, v66);
        }
        v32 = v72;
      }
      if ( v68 )
      {
        if ( gWfpPerProContext )
        {
          v67 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( (unsigned int)(*v67 - 4) <= 1 )
            *v67 = 0;
        }
        KeLowerIrql(v69);
      }
      *a12 = v32;
      v34 = 1;
    }
    else
    {
      WfpShimReturnStorageForClassifyValues(&ListEntry, &v75, &v68, &v69);
      v34 = 0;
    }
    if ( P )
      ExFreePoolWithTag(P, 0x52537049u);
    return v34;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v75) )
    {
      v18 = v75;
      v76 = ListEntry;
      goto LABEL_7;
    }
    v48 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v49 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v50 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v48 < *(_DWORD *)gIncomingValuesLookasideList )
      v50 = v48;
    v51 = *(_QWORD *)(v49 + 8 * v50);
    if ( !*(_BYTE *)(v51 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v49 + 8 * v50));
    ++*(_DWORD *)(v51 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v51) < *(_WORD *)(v51 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v51, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v51 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v51 + 56))(ListEntry, v51);
    }
  }
  if ( v68 )
  {
    if ( gWfpPerProContext )
    {
      v52 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v52 - 4) <= 1 )
        *v52 = 0;
    }
    KeLowerIrql(v69);
  }
  *a12 = 0;
  return 1;
}
