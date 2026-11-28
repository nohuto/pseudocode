/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C000CA0C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     WfpAcquireSpinLock @ 0x1C00D25AC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015F52C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015F608 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C0163F24 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C016C2A8 (WfpAleAuditEvent.c)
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
  unsigned __int64 v52; // r8
  unsigned __int8 v53; // r9
  char *v54; // rcx
  char v55; // al
  char v58; // r8
  char v59; // al
  char v60; // dl
  __int64 v61; // rax
  __int64 v62; // r11
  unsigned int *v63; // r14
  __int16 v64; // si
  __int64 v65; // rcx
  __int16 v66; // r8
  __int64 v67; // r15
  unsigned int *v68; // r14
  __int16 v69; // si
  __int64 v70; // rcx
  __int16 v71; // r8
  int v72; // eax
  char v73; // dl
  __int64 v74; // r8
  PIO_WORKITEM *v75; // rcx
  char v76; // [rsp+E4h] [rbp-7Ch]
  char v77[3]; // [rsp+E5h] [rbp-7Bh] BYREF
  unsigned int *v78; // [rsp+E8h] [rbp-78h]
  unsigned int v79; // [rsp+F0h] [rbp-70h]
  __int64 v80; // [rsp+F8h] [rbp-68h]
  int v81; // [rsp+100h] [rbp-60h]
  int v82; // [rsp+104h] [rbp-5Ch]
  unsigned __int16 v83; // [rsp+108h] [rbp-58h] BYREF
  __int16 v84; // [rsp+10Ch] [rbp-54h] BYREF
  __int64 v85; // [rsp+110h] [rbp-50h]
  const char *v86; // [rsp+118h] [rbp-48h]
  int v87; // [rsp+120h] [rbp-40h] BYREF
  unsigned int v88; // [rsp+124h] [rbp-3Ch] BYREF
  int v89; // [rsp+128h] [rbp-38h] BYREF
  PVOID Context; // [rsp+130h] [rbp-30h]
  __int64 v91; // [rsp+138h] [rbp-28h] BYREF
  unsigned int *v92; // [rsp+140h] [rbp-20h]
  __int64 v93; // [rsp+148h] [rbp-18h] BYREF
  unsigned int *v94; // [rsp+150h] [rbp-10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+158h] [rbp-8h] BYREF
  __int64 v96; // [rsp+168h] [rbp+8h]
  _DWORD *v97; // [rsp+170h] [rbp+10h]
  __int64 v98; // [rsp+178h] [rbp+18h] BYREF
  unsigned __int64 v99; // [rsp+180h] [rbp+20h] BYREF
  unsigned __int64 v100; // [rsp+188h] [rbp+28h] BYREF
  _QWORD v101[2]; // [rsp+190h] [rbp+30h] BYREF
  _BYTE *v102; // [rsp+1A0h] [rbp+40h]
  __int64 v103; // [rsp+1A8h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+1C8h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+1E0h] [rbp+80h] BYREF
  char v107[8]; // [rsp+1F8h] [rbp+98h] BYREF
  char v108[16]; // [rsp+200h] [rbp+A0h] BYREF
  _QWORD v109[44]; // [rsp+210h] [rbp+B0h] BYREF
  __int64 v110[6]; // [rsp+370h] [rbp+210h] BYREF
  void *UserData; // [rsp+3A0h] [rbp+240h] BYREF
  int v112; // [rsp+3A8h] [rbp+248h]
  int v113; // [rsp+3ACh] [rbp+24Ch]
  void *v114; // [rsp+3B0h] [rbp+250h]
  int v115; // [rsp+3B8h] [rbp+258h]
  int v116; // [rsp+3BCh] [rbp+25Ch]
  __int64 *v117; // [rsp+3C0h] [rbp+260h]
  _QWORD v118[17]; // [rsp+3C8h] [rbp+268h]

  v78 = a6;
  v85 = a8;
  Context = a9;
  v79 = a10;
  v96 = a16;
  v103 = a17;
  v97 = a18;
  v102 = a20;
  v81 = a3;
  v80 = a4;
  v93 = 0LL;
  v94 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  memset(v110, 0, 0x28uLL);
  v77[0] = 0;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v108);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  memset(v109, 0, 0x158uLL);
  LOWORD(v109[28]) = a5;
  HIDWORD(v109[1]) = 4;
  v109[2] = 0LL;
  v109[5] = 0LL;
  v109[4] = 0LL;
  v109[27] = v80;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v109[28] + 2) = *v78;
  else
    *(_OWORD *)((char *)&v109[28] + 2) = *(_OWORD *)v78;
  WORD1(v109[30]) = a7;
  if ( v85 )
    *(_QWORD *)((char *)&v109[30] + 4) = *(_QWORD *)v85;
  v109[32] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 36);
  v23 = *a15;
  v109[34] = a15;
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
  LODWORD(v109[33]) = v79;
  v109[3] = WfpAlepAuthorizeSendCompletion;
  v25 = *(unsigned int ***)(v80 + 16);
  v109[40] = a12;
  LOBYTE(v109[41]) = 0;
  v109[9] = InterruptTimePrecise;
  LOBYTE(v109[10]) = 1;
  if ( a2 == 2 )
  {
    v82 = 48;
    v109[7] = &dword_1C020B91C;
    v109[6] = &dword_1C020B920;
    v109[8] = &dword_1C020B918;
    v26 = *v25;
    v86 = ")";
    LODWORD(v93) = 3;
    LODWORD(v91) = 3;
    v27 = *v26;
    LODWORD(v92) = _byteswap_ulong(*v78);
    LODWORD(v94) = _byteswap_ulong(v27);
  }
  else
  {
    LODWORD(v93) = 11;
    LOWORD(v82) = 50;
    v109[7] = &dword_1C020B940;
    v109[6] = &dword_1C020B944;
    v109[8] = &dword_1C020B93C;
    v28 = *v25;
    v86 = (const char *)&unk_1C01CD4CA;
    v94 = v28;
    LODWORD(v91) = 11;
    v92 = v78;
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
    v101[1] = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v110, 0, 0x28uLL);
  v33 = v102;
  v34 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v82,
          (_DWORD)v86,
          a2,
          v81,
          v80,
          (__int64)&v93,
          a5,
          *(_BYTE *)(v80 + 24),
          *(_QWORD *)(*(_QWORD *)(v80 + 8) + 16LL),
          (__int64)v78,
          (__int64)&v91,
          a7,
          v85,
          (__int64)Context,
          v79,
          a11,
          a12,
          (__int64)v109,
          a13,
          a14,
          (__int64)a15,
          v96,
          v103,
          (__int64)v110,
          (__int64)a19,
          (__int64)v102,
          (__int64)v77);
  v86 = (const char *)v34;
  v35 = BYTE1(v109[10]);
  *v97 = v110[4];
  v76 = v35;
  if ( !v35 )
  {
    if ( *a19 && !*v33 )
    {
      if ( ((*a19)[4] & 0x8000) != 0 )
        v34 = -1073741790LL;
      v86 = (const char *)v34;
    }
    if ( v34 )
      goto LABEL_50;
  }
  v36 = *a19;
  if ( *a19 )
  {
    v37 = *a19;
    memset(&v105, 0, sizeof(v105));
    KeAcquireInStackQueuedSpinLock(v37, &v105);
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
    KeReleaseInStackQueuedSpinLock(&v105);
    LOBYTE(v39) = 1;
    WfpAleModifyFlagsAtomic((char *)v36 + 36, 128LL, v39);
    v40 = v76;
    if ( !v76 )
      goto LABEL_53;
    if ( !v77[0] )
    {
      v41 = v109[42];
      memset(&v106, 0, sizeof(v106));
      WfpAcquireSpinLock(v109[42], &v106);
      v42 = gWfpPerProContext == 0;
      v43 = *(_BYTE *)(v41 + 328);
      *(_QWORD *)(v41 + 16) = *a19;
      if ( !v42 )
      {
        v44 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v44 == 4 )
          **v44 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v106);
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
  v79 = v110[0];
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
    if ( !BYTE1(v109[10]) )
    {
      v50 = KeQueryInterruptTimePrecise(v107);
      if ( v50 > v109[9] )
        v46 = (v50 - v109[9]) / 0xA;
      if ( dword_1C02038D8 > 5u
        && (qword_1C02038E8 & 0x400000000000LL) != 0
        && (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
      {
        v52 = 8LL;
        v88 = v79;
        v117 = &v98;
        v118[1] = &v99;
        v118[3] = &v100;
        v98 = 1LL;
        v118[5] = v101;
        v118[7] = &v88;
        v118[9] = &v83;
        v118[11] = &v84;
        v118[13] = &v89;
        v118[15] = &v87;
        v99 = v46;
        v100 = v46;
        v101[0] = v46;
        v83 = a2;
        v84 = 0;
        v89 = 0;
        v87 = v47;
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
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v112 = *(unsigned __int16 *)off_1C02038E0;
        v114 = &unk_1C01D29F3;
        v113 = 2;
        v115 = 183;
        v116 = 1;
        v79 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v53 = 0;
          v54 = (char *)&unk_1C01D29F5;
          do
            v55 = *v54++;
          while ( v55 < 0 );
          while ( *v54++ )
            ;
          if ( v54 >= (char *)&unk_1C01D2AAA )
            goto LABEL_84;
          do
          {
            while ( *v54++ )
              ;
            v58 = *v54;
            v59 = 0;
            ++v54;
            if ( v58 < 0 )
            {
              v59 = *v54;
              v58 &= ~0x80u;
              ++v54;
            }
            if ( v59 >= 0 )
              break;
            while ( 1 )
            {
              v60 = *v54;
              if ( *v54 >= 0 )
                break;
              if ( *v54 != (char)0x80 )
                goto LABEL_82;
              ++v54;
            }
            if ( v58 != 9 )
              break;
            if ( (unsigned __int8)(v60 - 113) > 2u )
              break;
            v61 = v53++;
            BYTE5(v118[2 * v61]) = v60;
          }
          while ( v54 < (char *)&unk_1C01D2AAA );
LABEL_82:
          if ( v53 )
          {
            LOBYTE(v52) = 11;
            InsertEventEntryInLookUpTable((__int64)v54, (int)&EventDescriptor, v52, (unsigned __int8 *)&UserData, v53);
          }
          else
          {
LABEL_84:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  if ( LODWORD(v110[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v109[7]);
    v62 = v80;
    if ( *(_DWORD *)(v80 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v63 = v78;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            v64 = a5;
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(v80 + 16),
              a5,
              (__int64)v78,
              a7,
              *(_DWORD *)(a1 + 24));
LABEL_92:
            v62 = v80;
            goto LABEL_99;
          }
          goto LABEL_98;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v63 = v78;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v64 = a5;
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v80 + 16),
            a5,
            (__int64)v78,
            a7,
            *(_DWORD *)(a1 + 24));
          goto LABEL_92;
        }
LABEL_98:
        v64 = a5;
LABEL_99:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v81 == 1 || a2 == 23 && v81 == 58 )
          {
            v65 = v85;
            v66 = __ROR2__(*(unsigned __int8 *)(v85 + 5), 8);
          }
          else
          {
            v66 = a7;
            v65 = v85;
          }
          if ( a2 == 2 && v81 == 1 || a2 == 23 && v81 == 58 )
            v64 = __ROR2__(*(unsigned __int8 *)(v65 + 4), 8);
          WfpAleAuditEvent(
            5157,
            16,
            (unsigned __int16)v82,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
            a2,
            v62,
            v64,
            (__int64)v63,
            v66,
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
    v63 = v78;
    goto LABEL_98;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v67 = v80;
      v68 = v78;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v69 = a5;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v80 + 16),
          a5,
          (__int64)v78,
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
    v67 = v80;
    v68 = v78;
    goto LABEL_122;
  }
  v67 = v80;
  v68 = v78;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v69 = a5;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17,
      (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(v80 + 16),
      a5,
      (__int64)v78,
      a7,
      *(_DWORD *)(a1 + 24));
    goto LABEL_123;
  }
LABEL_122:
  v69 = a5;
LABEL_123:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v81 == 1 || a2 == 23 && v81 == 58 )
    {
      v70 = v85;
      v71 = __ROR2__(*(unsigned __int8 *)(v85 + 5), 8);
    }
    else
    {
      v71 = a7;
      v70 = v85;
    }
    if ( a2 == 2 && v81 == 1 || a2 == 23 && v81 == 58 )
      v69 = __ROR2__(*(unsigned __int8 *)(v70 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v82,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v67,
      v69,
      (__int64)v68,
      v71,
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
      IppDereferenceLocalMulticastAddress(a15);
    }
    else
    {
      v74 = *((_QWORD *)a15 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v74
                                        + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v74 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a15);
      }
    }
  }
  else if ( *a15 == 1701736521 )
  {
    v72 = a15[1];
    if ( v72 == 2 )
    {
      v73 = *((_BYTE *)a15 + 69);
      if ( (v73 & 1) == 0 && (v73 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a15 + 1) + 336LL) + 56LL));
        v72 = a15[1];
      }
    }
    if ( v72 <= 0 )
LABEL_151:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(a15 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a15);
  }
  v75 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 36) <= 0 )
    goto LABEL_151;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v75[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v75);
  return (__int64)v86;
}
