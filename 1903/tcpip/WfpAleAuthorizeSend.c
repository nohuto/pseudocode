/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C004817C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C004AD70 (WfpAleModifyFlagsAtomic.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     WfpAcquireSpinLock @ 0x1C00CFC5C (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015FB5C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015FC38 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C0164534 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C016C8B8 (WfpAleAuditEvent.c)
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
        unsigned int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        int *a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        KSPIN_LOCK **a19,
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
  KSPIN_LOCK *v36; // rsi
  KSPIN_LOCK *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r8
  char v40; // r15
  __int64 v41; // rsi
  bool v42; // zf
  char v43; // r14
  _DWORD **v44; // rax
  unsigned __int64 v46; // r15
  int v47; // r13d
  int v48; // esi
  int v49; // r14d
  unsigned __int64 v50; // rax
  unsigned __int8 v52; // r9
  char *v53; // rcx
  char v54; // al
  char v57; // r8
  char v58; // al
  char v59; // dl
  __int64 v60; // rax
  __int64 v61; // r11
  unsigned int *v62; // r14
  __int16 v63; // si
  __int64 v64; // rcx
  __int16 v65; // r8
  __int64 v66; // r15
  unsigned int *v67; // r14
  __int16 v68; // si
  __int64 v69; // rcx
  __int16 v70; // r8
  int v71; // eax
  char v72; // dl
  __int64 v73; // r8
  PIO_WORKITEM *v74; // rcx
  char v75; // [rsp+E4h] [rbp-7Ch]
  char v76[3]; // [rsp+E5h] [rbp-7Bh] BYREF
  unsigned int *v77; // [rsp+E8h] [rbp-78h]
  unsigned int v78; // [rsp+F0h] [rbp-70h]
  __int64 v79; // [rsp+F8h] [rbp-68h]
  int v80; // [rsp+100h] [rbp-60h]
  int v81; // [rsp+104h] [rbp-5Ch]
  unsigned __int16 v82; // [rsp+108h] [rbp-58h] BYREF
  __int16 v83; // [rsp+10Ch] [rbp-54h] BYREF
  __int64 v84; // [rsp+110h] [rbp-50h]
  const char *v85; // [rsp+118h] [rbp-48h]
  int v86; // [rsp+120h] [rbp-40h] BYREF
  unsigned int v87; // [rsp+124h] [rbp-3Ch] BYREF
  int v88; // [rsp+128h] [rbp-38h] BYREF
  PVOID Context; // [rsp+130h] [rbp-30h]
  __int64 v90; // [rsp+138h] [rbp-28h] BYREF
  unsigned int *v91; // [rsp+140h] [rbp-20h]
  __int64 v92; // [rsp+148h] [rbp-18h] BYREF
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v104; // [rsp+1C8h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+1E0h] [rbp+80h] BYREF
  char v106[8]; // [rsp+1F8h] [rbp+98h] BYREF
  char v107[16]; // [rsp+200h] [rbp+A0h] BYREF
  _QWORD v108[44]; // [rsp+210h] [rbp+B0h] BYREF
  __int64 v109[6]; // [rsp+370h] [rbp+210h] BYREF
  void *UserData; // [rsp+3A0h] [rbp+240h] BYREF
  int v111; // [rsp+3A8h] [rbp+248h]
  int v112; // [rsp+3ACh] [rbp+24Ch]
  void *v113; // [rsp+3B0h] [rbp+250h]
  int v114; // [rsp+3B8h] [rbp+258h]
  int v115; // [rsp+3BCh] [rbp+25Ch]
  __int64 *v116; // [rsp+3C0h] [rbp+260h]
  _QWORD v117[17]; // [rsp+3C8h] [rbp+268h]

  v77 = a6;
  v84 = a8;
  Context = a9;
  v78 = a10;
  v95 = a16;
  v102 = a17;
  v96 = a18;
  v101 = a20;
  v80 = a3;
  v79 = a4;
  v92 = 0LL;
  v93 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  memset(v109, 0, 0x28uLL);
  v76[0] = 0;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v107);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  memset(v108, 0, 0x158uLL);
  LOWORD(v108[28]) = a5;
  HIDWORD(v108[1]) = 4;
  v108[2] = 0LL;
  v108[5] = 0LL;
  v108[4] = 0LL;
  v108[27] = v79;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v108[28] + 2) = *v77;
  else
    *(_OWORD *)((char *)&v108[28] + 2) = *(_OWORD *)v77;
  WORD1(v108[30]) = a7;
  if ( v84 )
    *(_QWORD *)((char *)&v108[30] + 4) = *(_QWORD *)v84;
  v108[32] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 36);
  v23 = *a15;
  v108[34] = a15;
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
  LODWORD(v108[33]) = v78;
  v108[3] = WfpAlepAuthorizeSendCompletion;
  v25 = *(unsigned int ***)(v79 + 16);
  v108[40] = a12;
  LOBYTE(v108[41]) = 0;
  v108[9] = InterruptTimePrecise;
  LOBYTE(v108[10]) = 1;
  if ( a2 == 2 )
  {
    v81 = 48;
    v108[7] = &dword_1C020B8DC;
    v108[6] = &dword_1C020B8E0;
    v108[8] = &dword_1C020B8D8;
    v26 = *v25;
    v85 = ")";
    LODWORD(v92) = 3;
    LODWORD(v90) = 3;
    v27 = *v26;
    LODWORD(v91) = _byteswap_ulong(*v77);
    LODWORD(v93) = _byteswap_ulong(v27);
  }
  else
  {
    LODWORD(v92) = 11;
    LOWORD(v81) = 50;
    v108[7] = &dword_1C020B900;
    v108[6] = &dword_1C020B904;
    v108[8] = &dword_1C020B8FC;
    v28 = *v25;
    v85 = (const char *)&unk_1C01CD7BA;
    v93 = v28;
    LODWORD(v90) = 11;
    v91 = v77;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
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
    WfpAleIncrementWaitRefEx(a1 + 104, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v109, 0, 0x28uLL);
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
          (__int64)v108,
          a13,
          a14,
          (__int64)a15,
          v95,
          v102,
          (__int64)v109,
          (__int64)a19,
          (__int64)v101,
          (__int64)v76);
  v85 = (const char *)v34;
  v35 = BYTE1(v108[10]);
  *v96 = v109[4];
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
    v37 = *a19;
    memset(&v104, 0, sizeof(v104));
    KeAcquireInStackQueuedSpinLock(v37, &v104);
    while ( *((_DWORD *)v36 + 2) )
      ;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 || a12 )
    {
      LOBYTE(v38) = 1;
      WfpAleModifyFlagsAtomic((char *)*a19 + 36, 0x2000LL, v38);
      if ( a12 )
      {
        if ( (v33 || !(*a19)[54]) && *((_DWORD *)v36 + 6) == 6 && (v36[4] & 0x10) == 0 )
        {
          (*a19)[54] = a12;
          _InterlockedIncrement((volatile signed __int32 *)(a12 + 360));
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&v104);
    LOBYTE(v39) = 1;
    WfpAleModifyFlagsAtomic((char *)v36 + 36, 128LL, v39);
    v40 = v75;
    if ( !v75 )
      goto LABEL_53;
    if ( !v76[0] )
    {
      v41 = v108[42];
      memset(&v105, 0, sizeof(v105));
      WfpAcquireSpinLock(v108[42], &v105);
      v42 = gWfpPerProContext == 0;
      v43 = *(_BYTE *)(v41 + 328);
      *(_QWORD *)(v41 + 16) = *a19;
      if ( !v42 )
      {
        v44 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v44 == 4 )
          **v44 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v105);
      if ( v43 )
        WfpAleHandleSendCompletion((PSLIST_ENTRY)v41);
    }
  }
  else
  {
LABEL_50:
    v40 = v35;
  }
  if ( v40 )
    return 259LL;
LABEL_53:
  v46 = 0LL;
  v47 = 1;
  v78 = v109[0];
  if ( dword_1C02038D8 )
  {
    v48 = 82;
    v49 = 85;
    if ( a2 != 2 )
    {
      v49 = 89;
      v48 = 86;
    }
    do
      v47 &= KfdIsLayerEmpty((unsigned __int16)v48++);
    while ( v48 <= v49 );
    if ( !BYTE1(v108[10]) )
    {
      v50 = KeQueryInterruptTimePrecise(v106);
      if ( v50 > v108[9] )
        v46 = (v50 - v108[9]) / 0xA;
      if ( dword_1C02038D8 > 5u
        && (qword_1C02038E8 & 0x400000000000LL) != 0
        && (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
      {
        v87 = v78;
        v116 = &v97;
        v117[1] = &v98;
        v117[3] = &v99;
        v97 = 1LL;
        v117[5] = v100;
        v117[7] = &v87;
        v117[9] = &v82;
        v117[11] = &v83;
        v117[13] = &v88;
        v117[15] = &v86;
        v98 = v46;
        v99 = v46;
        v100[0] = v46;
        v82 = a2;
        v83 = 0;
        v88 = 0;
        v86 = v47;
        v117[0] = 8LL;
        v117[2] = 8LL;
        v117[4] = 8LL;
        v117[6] = 8LL;
        v117[8] = 4LL;
        v117[10] = 2LL;
        v117[12] = 2LL;
        v117[14] = 4LL;
        v117[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v111 = *(unsigned __int16 *)off_1C02038E0;
        v113 = &unk_1C01D2563;
        v112 = 2;
        v114 = 183;
        v115 = 1;
        v78 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v52 = 0;
          v53 = (char *)&unk_1C01D2565;
          do
            v54 = *v53++;
          while ( v54 < 0 );
          while ( *v53++ )
            ;
          if ( v53 >= (char *)&unk_1C01D261A )
            goto LABEL_84;
          do
          {
            while ( *v53++ )
              ;
            v57 = *v53;
            v58 = 0;
            ++v53;
            if ( v57 < 0 )
            {
              v58 = *v53;
              v57 &= ~0x80u;
              ++v53;
            }
            if ( v58 >= 0 )
              break;
            while ( 1 )
            {
              v59 = *v53;
              if ( *v53 >= 0 )
                break;
              if ( *v53 != (char)0x80 )
                goto LABEL_82;
              ++v53;
            }
            if ( v57 != 9 )
              break;
            if ( (unsigned __int8)(v59 - 113) > 2u )
              break;
            v60 = v52++;
            BYTE5(v117[2 * v60]) = v59;
          }
          while ( v53 < (char *)&unk_1C01D261A );
LABEL_82:
          if ( v52 )
            InsertEventEntryInLookUpTable(
              (__int64)v53,
              (__int128 *)&EventDescriptor,
              0xBu,
              (unsigned __int8 *)&UserData,
              v52);
          else
LABEL_84:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  if ( LODWORD(v109[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v108[7]);
    v61 = v79;
    if ( *(_DWORD *)(v79 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v62 = v77;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            v63 = a5;
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(v79 + 16),
              a5,
              (__int64)v77,
              a7,
              *(_DWORD *)(a1 + 24));
LABEL_92:
            v61 = v79;
            goto LABEL_99;
          }
          goto LABEL_98;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v62 = v77;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v63 = a5;
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v79 + 16),
            a5,
            (__int64)v77,
            a7,
            *(_DWORD *)(a1 + 24));
          goto LABEL_92;
        }
LABEL_98:
        v63 = a5;
LABEL_99:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
          {
            v64 = v84;
            v65 = __ROR2__(*(unsigned __int8 *)(v84 + 5), 8);
          }
          else
          {
            v65 = a7;
            v64 = v84;
          }
          if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
            v63 = __ROR2__(*(unsigned __int8 *)(v64 + 4), 8);
          WfpAleAuditEvent(
            5157,
            16,
            (unsigned __int16)v81,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
            a2,
            v61,
            v63,
            (__int64)v62,
            v65,
            *(_WORD *)(a1 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
            0LL,
            0LL,
            v109[2],
            v109[0]);
        }
        goto LABEL_136;
      }
    }
    v62 = v77;
    goto LABEL_98;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v66 = v79;
      v67 = v77;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v68 = a5;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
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
    v66 = v79;
    v67 = v77;
    goto LABEL_122;
  }
  v66 = v79;
  v67 = v77;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v68 = a5;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17,
      (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(v79 + 16),
      a5,
      (__int64)v77,
      a7,
      *(_DWORD *)(a1 + 24));
    goto LABEL_123;
  }
LABEL_122:
  v68 = a5;
LABEL_123:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
    {
      v69 = v84;
      v70 = __ROR2__(*(unsigned __int8 *)(v84 + 5), 8);
    }
    else
    {
      v70 = a7;
      v69 = v84;
    }
    if ( a2 == 2 && v80 == 1 || a2 == 23 && v80 == 58 )
      v68 = __ROR2__(*(unsigned __int8 *)(v69 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v81,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v66,
      v68,
      (__int64)v67,
      v70,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      0LL,
      0LL,
      v109[2],
      v109[0]);
  }
LABEL_136:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      IppDereferenceLocalMulticastAddress(a15);
    }
    else
    {
      v73 = *((_QWORD *)a15 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v73
                                        + (unsigned int)(*(_DWORD *)(v73 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v73 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v73 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a15);
      }
    }
  }
  else if ( *a15 == 1701736521 )
  {
    v71 = a15[1];
    if ( v71 == 2 )
    {
      v72 = *((_BYTE *)a15 + 69);
      if ( (v72 & 1) == 0 && (v72 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a15 + 1) + 336LL) + 56LL));
        v71 = a15[1];
      }
    }
    if ( v71 <= 0 )
LABEL_151:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(a15 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a15);
  }
  v74 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 36) <= 0 )
    goto LABEL_151;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v74[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v74);
  return (__int64)v85;
}
