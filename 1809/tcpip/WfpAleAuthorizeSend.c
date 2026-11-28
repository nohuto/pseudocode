/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C0050FF4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     WfpAcquireSpinLock @ 0x1C00DE3BC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015DD90 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015DE6C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C0162694 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        __int64 a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        int *a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        PKSPIN_LOCK *a19,
        _BYTE *a20)
{
  __int64 InterruptTimePrecise; // rsi
  int v23; // eax
  __int64 v24; // r8
  unsigned int **v25; // rax
  unsigned int *v26; // rax
  unsigned int v27; // ecx
  unsigned int *v28; // rax
  __int64 v29; // rsi
  char *v30; // r14
  int v31; // edx
  _DWORD *v32; // rcx
  _BYTE *v33; // r14
  __int64 v34; // r8
  char v35; // al
  _DWORD *v36; // rsi
  __int64 v37; // r8
  __int64 v38; // r8
  char v39; // r15
  __int64 v40; // rsi
  bool v41; // zf
  char v42; // r14
  _DWORD **v43; // rax
  unsigned __int64 v45; // r15
  int v46; // r13d
  int v47; // esi
  int v48; // r14d
  unsigned __int64 v49; // rax
  unsigned __int8 v51; // r9
  char *v52; // rcx
  char v53; // al
  char v56; // al
  char v57; // dl
  char v58; // dl
  __int64 v59; // rax
  __int64 v60; // r11
  unsigned int *v61; // r14
  __int16 v62; // si
  __int64 v63; // rcx
  __int16 v64; // r8
  __int64 v65; // r15
  unsigned int *v66; // r14
  __int16 v67; // si
  __int64 v68; // rcx
  __int16 v69; // r8
  int v70; // eax
  char v71; // dl
  __int64 v72; // r8
  __int64 v73; // rbx
  PIO_WORKITEM *v74; // rcx
  char v75; // [rsp+E4h] [rbp-7Ch]
  char v76[3]; // [rsp+E5h] [rbp-7Bh] BYREF
  unsigned int *v77; // [rsp+E8h] [rbp-78h]
  int v78; // [rsp+F0h] [rbp-70h]
  __int64 v79; // [rsp+F8h] [rbp-68h]
  int v80; // [rsp+100h] [rbp-60h]
  int v81; // [rsp+104h] [rbp-5Ch]
  unsigned __int16 v82; // [rsp+108h] [rbp-58h] BYREF
  __int16 v83; // [rsp+10Ch] [rbp-54h] BYREF
  __int64 v84; // [rsp+110h] [rbp-50h]
  const char *v85; // [rsp+118h] [rbp-48h]
  int v86; // [rsp+120h] [rbp-40h] BYREF
  int v87; // [rsp+124h] [rbp-3Ch] BYREF
  int v88; // [rsp+128h] [rbp-38h] BYREF
  PVOID Context; // [rsp+130h] [rbp-30h]
  int v90; // [rsp+138h] [rbp-28h] BYREF
  unsigned int *v91; // [rsp+140h] [rbp-20h]
  int v92; // [rsp+148h] [rbp-18h] BYREF
  unsigned int *v93; // [rsp+150h] [rbp-10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+158h] [rbp-8h] BYREF
  __int64 v95; // [rsp+168h] [rbp+8h]
  _DWORD *v96; // [rsp+170h] [rbp+10h]
  __int64 v97; // [rsp+178h] [rbp+18h] BYREF
  unsigned __int64 v98; // [rsp+180h] [rbp+20h] BYREF
  unsigned __int64 v99; // [rsp+188h] [rbp+28h] BYREF
  _QWORD v100[2]; // [rsp+190h] [rbp+30h] BYREF
  _BYTE *v101; // [rsp+1A0h] [rbp+40h]
  __int64 v102; // [rsp+1A8h] [rbp+48h]
  char v103[8]; // [rsp+1B0h] [rbp+50h] BYREF
  char v104[8]; // [rsp+1B8h] [rbp+58h] BYREF
  _QWORD v105[44]; // [rsp+1C0h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+320h] [rbp+1C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+338h] [rbp+1D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+350h] [rbp+1F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+368h] [rbp+208h] BYREF
  __int64 v110[6]; // [rsp+380h] [rbp+220h] BYREF
  void *UserData; // [rsp+3B0h] [rbp+250h] BYREF
  int v112; // [rsp+3B8h] [rbp+258h]
  int v113; // [rsp+3BCh] [rbp+25Ch]
  void *v114; // [rsp+3C0h] [rbp+260h]
  int v115; // [rsp+3C8h] [rbp+268h]
  int v116; // [rsp+3CCh] [rbp+26Ch]
  __int64 *v117; // [rsp+3D0h] [rbp+270h]
  _QWORD v118[17]; // [rsp+3D8h] [rbp+278h]

  v77 = a6;
  v84 = a8;
  Context = a9;
  v78 = a10;
  v95 = a16;
  v102 = a17;
  v96 = a18;
  v101 = a20;
  v79 = a4;
  v80 = a3;
  v76[0] = 0;
  if ( dword_1C01FF950 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v104);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  memset(v105, 0, 0x158uLL);
  LOWORD(v105[28]) = a5;
  HIDWORD(v105[1]) = 4;
  v105[2] = 0LL;
  v105[5] = 0LL;
  v105[4] = 0LL;
  v105[27] = v79;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v105[28] + 2) = *v77;
  else
    *(_OWORD *)((char *)&v105[28] + 2) = *(_OWORD *)v77;
  WORD1(v105[30]) = a7;
  if ( v84 )
    *(_QWORD *)((char *)&v105[30] + 4) = *(_QWORD *)v84;
  v105[32] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 36);
  v23 = *a15;
  v105[34] = a15;
  if ( v23 == 1634496585 )
  {
    v24 = *((_QWORD *)a15 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v24
                                      + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
  }
  else if ( v23 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  LODWORD(v105[33]) = v78;
  v105[3] = WfpAlepAuthorizeSendCompletion;
  v25 = *(unsigned int ***)(v79 + 16);
  v105[40] = a12;
  LOBYTE(v105[41]) = 0;
  v105[9] = InterruptTimePrecise;
  LOBYTE(v105[10]) = 1;
  if ( a2 == 2 )
  {
    v81 = 48;
    v105[7] = &dword_1C0207A4C;
    v105[6] = &dword_1C0207A50;
    v105[8] = &dword_1C0207A48;
    v26 = *v25;
    v85 = ")";
    v92 = 3;
    v90 = 3;
    v27 = *v26;
    LODWORD(v91) = _byteswap_ulong(*v77);
    LODWORD(v93) = _byteswap_ulong(v27);
  }
  else
  {
    v92 = 11;
    LOWORD(v81) = 50;
    v105[7] = &dword_1C0207A70;
    v105[6] = &dword_1C0207A74;
    v105[8] = &dword_1C0207A6C;
    v28 = *v25;
    v85 = (const char *)&unk_1C01C96AA;
    v93 = v28;
    v90 = 11;
    v91 = v77;
  }
  v29 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v30 = (char *)endpointHandleTable + v29;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v29 + 64), &LockHandle);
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
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v29 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v29 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v29 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v29 + 384));
    v100[1] = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v110, 0, 0x28uLL);
  v33 = v101;
  v34 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v81,
          (_DWORD)v85,
          a2,
          v80,
          v79,
          (__int64)&v92,
          a5,
          *(_BYTE *)(v79 + 24),
          *(_QWORD *)(*(_QWORD *)(v79 + 8) + 16LL),
          (__int64)v77,
          (__int64)&v90,
          a7,
          v84,
          (__int64)Context,
          v78,
          a11,
          a12,
          (__int64)v105,
          a13,
          a14,
          (__int64)a15,
          v95,
          v102,
          (__int64)v110,
          (__int64)a19,
          (__int64)v101,
          (__int64)v76);
  v85 = (const char *)v34;
  v35 = BYTE1(v105[10]);
  *v96 = v110[4];
  v75 = v35;
  if ( !v35 )
  {
    if ( *a19 && !*v33 )
    {
      if ( ((*a19)[4] & 0x8000) != 0 )
        v34 = -1073741790LL;
      v85 = (const char *)v34;
    }
    if ( v34 )
      goto LABEL_50;
  }
  v36 = *a19;
  if ( *a19 )
  {
    KeAcquireInStackQueuedSpinLock(*a19, &v107);
    while ( v36[2] )
      ;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 || a12 )
    {
      LOBYTE(v37) = 1;
      WfpAleModifyFlagsAtomic((char *)*a19 + 36, 0x2000LL, v37);
      if ( a12 )
      {
        if ( (v33 || !(*a19)[54]) && v36[6] == 6 && (v36[8] & 0x10) == 0 )
        {
          (*a19)[54] = a12;
          _InterlockedIncrement((volatile signed __int32 *)(a12 + 360));
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&v107);
    LOBYTE(v38) = 1;
    WfpAleModifyFlagsAtomic(v36 + 9, 128LL, v38);
    v39 = v75;
    if ( !v75 )
      goto LABEL_53;
    if ( !v76[0] )
    {
      v40 = v105[42];
      WfpAcquireSpinLock(v105[42], &v108);
      v41 = gWfpPerProContext == 0;
      v42 = *(_BYTE *)(v40 + 328);
      *(_QWORD *)(v40 + 16) = *a19;
      if ( !v41 )
      {
        v43 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v43 == 4 )
          **v43 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v108);
      if ( v42 )
        WfpAleHandleSendCompletion((PSLIST_ENTRY)v40);
    }
  }
  else
  {
LABEL_50:
    v39 = v35;
  }
  if ( v39 )
    return 259LL;
LABEL_53:
  v45 = 0LL;
  v46 = 1;
  v78 = v110[0];
  if ( dword_1C01FF950 )
  {
    v47 = 82;
    v48 = 85;
    if ( a2 != 2 )
    {
      v48 = 89;
      v47 = 86;
    }
    do
      v46 &= KfdIsLayerEmpty((unsigned __int16)v47++);
    while ( v47 <= v48 );
    if ( !BYTE1(v105[10]) )
    {
      v49 = KeQueryInterruptTimePrecise(v103);
      if ( v49 > v105[9] )
        v45 = (v49 - v105[9]) / 0xA;
      if ( dword_1C01FF950 > 5u
        && (qword_1C01FF960 & 0x400000000000LL) != 0
        && (qword_1C01FF968 & 0x400000000000LL) == qword_1C01FF968 )
      {
        v87 = v78;
        v117 = &v97;
        v118[1] = &v98;
        v118[3] = &v99;
        v97 = 1LL;
        v118[5] = v100;
        v118[7] = &v87;
        v118[9] = &v82;
        v118[11] = &v83;
        v118[13] = &v88;
        v118[15] = &v86;
        v98 = v45;
        v99 = v45;
        v100[0] = v45;
        v82 = a2;
        v83 = 0;
        v88 = 0;
        v86 = v46;
        v118[0] = 8LL;
        v118[2] = 8LL;
        v118[4] = 8LL;
        v118[6] = 8LL;
        v118[8] = 4LL;
        v118[10] = 2LL;
        v118[12] = 2LL;
        v118[14] = 4LL;
        v118[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C01FF958;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D0410 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0x400000000000LL;
        v112 = *(unsigned __int16 *)off_1C01FF958;
        v114 = &unk_1C01D041B;
        v113 = 2;
        v115 = 183;
        v116 = 1;
        if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v51 = 0;
          v52 = (char *)&unk_1C01D041D;
          do
            v53 = *v52++;
          while ( v53 < 0 );
          while ( *v52++ )
            ;
          if ( v52 >= (char *)&unk_1C01D04D2 )
            goto LABEL_84;
          do
          {
            while ( *v52++ )
              ;
            v56 = *v52;
            v57 = 0;
            ++v52;
            if ( v56 < 0 )
            {
              v57 = *v52;
              v56 &= ~0x80u;
              ++v52;
            }
            if ( v57 >= 0 )
              break;
            while ( 1 )
            {
              v58 = *v52;
              if ( *v52 >= 0 )
                break;
              if ( v58 != (char)0x80 )
                goto LABEL_82;
              ++v52;
            }
            if ( v56 != 9 )
              break;
            if ( (unsigned __int8)(v58 - 113) > 2u )
              break;
            v59 = v51++;
            BYTE5(v118[2 * v59]) = v58;
          }
          while ( v52 < (char *)&unk_1C01D04D2 );
LABEL_82:
          if ( v51 )
            InsertEventEntryInLookUpTable(
              (__int64)v52,
              (unsigned __int8 *)&EventDescriptor,
              0xBu,
              (__int64)&UserData,
              v51);
          else
LABEL_84:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  if ( LODWORD(v110[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v105[7]);
    v60 = v79;
    if ( *(_DWORD *)(v79 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v61 = v77;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            v62 = a5;
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(v79 + 16),
              a5,
              (__int64)v77,
              a7,
              *(_DWORD *)(a1 + 24));
LABEL_92:
            v60 = v79;
            goto LABEL_99;
          }
          goto LABEL_98;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v61 = v77;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v62 = a5;
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v79 + 16),
            a5,
            (__int64)v77,
            a7,
            *(_DWORD *)(a1 + 24));
          goto LABEL_92;
        }
LABEL_98:
        v62 = a5;
LABEL_99:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
          {
            v63 = v84;
            v64 = __ROR2__(*(unsigned __int8 *)(v84 + 5), 8);
          }
          else
          {
            v64 = a7;
            v63 = v84;
          }
          if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
            v62 = __ROR2__(*(unsigned __int8 *)(v63 + 4), 8);
          WfpAleAuditEvent(
            5157,
            16,
            (unsigned __int16)v81,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
            a2,
            v60,
            v62,
            (__int64)v61,
            v64,
            *(_WORD *)(a1 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
            0LL,
            0LL,
            v110[2],
            v110[0]);
        }
        goto LABEL_136;
      }
    }
    v61 = v77;
    goto LABEL_98;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v65 = v79;
      v66 = v77;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v67 = a5;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v79 + 16),
          a5,
          (__int64)v77,
          a7,
          *(_DWORD *)(a1 + 24));
        goto LABEL_123;
      }
      goto LABEL_122;
    }
    goto LABEL_121;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
  {
LABEL_121:
    v65 = v79;
    v66 = v77;
    goto LABEL_122;
  }
  v65 = v79;
  v66 = v77;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v67 = a5;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17,
      (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(v79 + 16),
      a5,
      (__int64)v77,
      a7,
      *(_DWORD *)(a1 + 24));
    goto LABEL_123;
  }
LABEL_122:
  v67 = a5;
LABEL_123:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
    {
      v68 = v84;
      v69 = __ROR2__(*(unsigned __int8 *)(v84 + 5), 8);
    }
    else
    {
      v69 = a7;
      v68 = v84;
    }
    if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
      v67 = __ROR2__(*(unsigned __int8 *)(v68 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v81,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v65,
      v67,
      (__int64)v66,
      v69,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      0LL,
      0LL,
      v110[2],
      v110[0]);
  }
LABEL_136:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      v73 = *((_QWORD *)a15 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(v73 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v73 + 384), &v109);
      while ( *(_DWORD *)(v73 + 392) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock(a15);
      KeReleaseInStackQueuedSpinLock(&v109);
      if ( *(int *)(v73 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v73 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v73);
    }
    else
    {
      v72 = *((_QWORD *)a15 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v72
                                        + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v72 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v72 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a15);
      }
    }
  }
  else if ( *a15 == 1701736521 )
  {
    v70 = a15[1];
    if ( v70 == 2 )
    {
      v71 = *((_BYTE *)a15 + 69);
      if ( (v71 & 1) == 0 && (v71 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a15 + 1) + 336LL) + 56LL));
        v70 = a15[1];
      }
    }
    if ( v70 <= 0 )
LABEL_156:
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement(a15 + 1) )
      IppCleanupNeighbor(a15);
  }
  v74 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 36) <= 0 )
    goto LABEL_156;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v74[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v74);
  return (__int64)v85;
}
