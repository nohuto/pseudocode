/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C000EDB0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleAuthorizeReceive @ 0x1C0007054 (WfpAleAuthorizeReceive.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0010CB0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01311B4 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C0150914 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C0150B80 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015139C (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0151840 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C01523B8 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C01528E4 (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0153C48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0168B20 (WfpAleFindTupleStateEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0168CE4 (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 *a7,
        __int64 a8,
        unsigned int *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        unsigned int a24,
        __int64 *a25,
        __int64 *a26)
{
  unsigned int v26; // r15d
  unsigned int *v27; // r10
  __int16 v28; // r11
  unsigned __int16 v29; // si
  __int64 v31; // rbx
  __int64 v32; // rax
  unsigned __int64 v33; // r13
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // edx
  __int64 v38; // rcx
  __int64 v40; // rsi
  __int64 v41; // rax
  __int64 *v42; // rsi
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  unsigned int v46; // r14d
  char v47; // dl
  __int64 v48; // r9
  unsigned int v49; // ecx
  __int64 v50; // r11
  __int64 v51; // rsi
  unsigned __int8 v52; // r12
  int v53; // edi
  __int64 v54; // rax
  int v55; // eax
  unsigned __int16 v56; // bx
  int v58; // r8d
  unsigned __int8 *DataBuffer; // rdx
  PNET_BUFFER FirstNetBuffer; // rcx
  int v61; // eax
  unsigned __int8 v62; // cl
  __int64 v63; // r10
  __int64 v64; // r9
  int v65; // eax
  PDEVICE_OBJECT v66; // rcx
  unsigned int v67; // eax
  __int64 v68; // rax
  __int16 v69; // cx
  __int64 v70; // r8
  unsigned int *v71; // rdx
  __int64 v72; // rcx
  unsigned __int8 v73; // si
  __int64 v74; // rbx
  int v75; // esi
  __int64 v76; // rax
  PNET_BUFFER v77; // rsi
  _BYTE *v78; // rax
  _BYTE *v79; // rsi
  char v80; // al
  bool v81; // zf
  __int16 v82; // cx
  int v83; // esi
  bool v84; // cf
  _BYTE *v85; // rax
  _BYTE *v86; // rsi
  char v87; // al
  __int64 v88; // r8
  const char *v89; // rdx
  char *v90; // r8
  __int64 TupleStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v92; // rsi
  __int64 v93; // r12
  __int64 v94; // rcx
  FWPS_PACKET_INJECTION_STATE v95; // eax
  __int64 v96; // rcx
  unsigned int v97; // eax
  int v98; // ecx
  signed __int32 v99; // eax
  signed __int32 v100; // ett
  __int64 v101; // rax
  int v102; // edi
  int v103; // eax
  __int64 v104; // r8
  const char *v105; // rdx
  int v106; // [rsp+30h] [rbp-100h]
  int v107; // [rsp+38h] [rbp-F8h]
  unsigned int v108; // [rsp+68h] [rbp-C8h]
  char v110; // [rsp+B2h] [rbp-7Eh] BYREF
  unsigned __int8 v111; // [rsp+B3h] [rbp-7Dh]
  char v112; // [rsp+B4h] [rbp-7Ch]
  char v113; // [rsp+B5h] [rbp-7Bh] BYREF
  unsigned __int16 v114; // [rsp+B6h] [rbp-7Ah]
  char v115[4]; // [rsp+B8h] [rbp-78h] BYREF
  int v116; // [rsp+BCh] [rbp-74h] BYREF
  unsigned int *v117; // [rsp+C0h] [rbp-70h]
  int v118; // [rsp+C8h] [rbp-68h]
  unsigned int v119; // [rsp+CCh] [rbp-64h]
  __int64 v120; // [rsp+D0h] [rbp-60h]
  NET_BUFFER_LIST *netBufferList; // [rsp+D8h] [rbp-58h]
  int v122; // [rsp+E0h] [rbp-50h] BYREF
  int v123; // [rsp+E4h] [rbp-4Ch] BYREF
  unsigned int v124; // [rsp+E8h] [rbp-48h]
  int v125; // [rsp+ECh] [rbp-44h]
  __int64 v126; // [rsp+F0h] [rbp-40h]
  HANDLE injectionContext; // [rsp+F8h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+100h] [rbp-30h]
  __int64 *v129; // [rsp+108h] [rbp-28h]
  unsigned __int16 *v130; // [rsp+110h] [rbp-20h]
  __int64 v131; // [rsp+118h] [rbp-18h]
  __int64 v132; // [rsp+120h] [rbp-10h]
  __int64 v133; // [rsp+128h] [rbp-8h]
  __int64 v134; // [rsp+130h] [rbp+0h]
  __int64 v135; // [rsp+138h] [rbp+8h]
  _DEVICE_OBJECT *v136; // [rsp+140h] [rbp+10h]
  __int64 v137; // [rsp+148h] [rbp+18h]
  __int64 v138; // [rsp+150h] [rbp+20h]
  __int128 v139; // [rsp+158h] [rbp+28h] BYREF
  __int128 v140; // [rsp+168h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+48h] BYREF
  _WORD Buf1[20]; // [rsp+190h] [rbp+60h] BYREF
  char v143; // [rsp+1B8h] [rbp+88h] BYREF
  char v144; // [rsp+1C0h] [rbp+90h] BYREF
  _BYTE Storage[40]; // [rsp+1C8h] [rbp+98h] BYREF
  _BYTE v146[40]; // [rsp+1F0h] [rbp+C0h] BYREF
  _BYTE v147[40]; // [rsp+218h] [rbp+E8h] BYREF
  _BYTE v148[56]; // [rsp+240h] [rbp+110h] BYREF

  v26 = 1;
  v27 = a9;
  v28 = a4;
  v29 = a3;
  v130 = a7;
  v134 = a10;
  v132 = a11;
  v131 = a12;
  netBufferList = a13;
  v133 = a22;
  v126 = a23;
  v129 = a26;
  LODWORD(v31) = 0;
  v123 = 0;
  v118 = 0;
  injectionContext = 0LL;
  v32 = *a1;
  v33 = a2;
  v34 = a8;
  v114 = a3;
  v120 = a8;
  v117 = a9;
  v122 = 1;
  if ( v32 && (*(_DWORD *)(v32 + 32) & 0x10) != 0 )
    v118 = v33 == 6;
  v35 = a17;
  v36 = a5;
  if ( a15 )
    goto LABEL_16;
  v113 = 1;
  v138 = 0LL;
  if ( (_DWORD)v33 == 6 )
  {
    if ( v32 )
    {
      if ( (*(_DWORD *)(v32 + 32) & 0x10) != 0 )
        goto LABEL_6;
    }
    else
    {
      GetTupleKey(v29, **(_QWORD **)(a8 + 16), (int)a9, 6, v28, a5, 0, v146);
      WfpAleGetTupleStateEntry(v146);
    }
LABEL_121:
    LODWORD(v31) = -1073741790;
    goto LABEL_42;
  }
LABEL_6:
  *(_DWORD *)a6 = 0;
  if ( v29 == 2 )
  {
    if ( (_DWORD)v33 != 1 )
      goto LABEL_8;
LABEL_49:
    v58 = 1;
    DataBuffer = a14;
    FirstNetBuffer = netBufferList->FirstNetBuffer;
    *(_DWORD *)a6 = 0;
    v61 = v29;
    if ( !a14 )
    {
      v116 = v29;
      if ( v29 == 2 )
      {
        if ( FirstNetBuffer->DataLength < 8 )
          goto LABEL_86;
        v90 = &v144;
      }
      else
      {
        v84 = FirstNetBuffer->DataLength < 8;
        v116 = 23;
        if ( v84 )
          goto LABEL_86;
        v90 = &v143;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v90, 4u, 0);
      v61 = v29;
      v116 = v29;
      if ( !DataBuffer )
      {
LABEL_86:
        v77 = netBufferList->FirstNetBuffer;
        memset(Storage, 0, 0x24uLL);
        memset(v148, 0, sizeof(v148));
        memset(Buf1, 0, sizeof(Buf1));
        Entry = 0LL;
        if ( v116 == 2 )
        {
          if ( v77->DataLength < 0x24
            || (v78 = NdisGetDataBuffer(v77, v116 + 34, Storage, 4u, 0), (v79 = v78) == 0LL)
            || (v78[8] & 0xF) != 5
            || (v80 = v78[17], v80 != 17) && v80 != 6 )
          {
LABEL_94:
            *(_DWORD *)v130 = 1;
            goto LABEL_42;
          }
          *(_DWORD *)&Buf1[1] = *((_DWORD *)v79 + 6);
          Buf1[0] = 4;
          memmove(&Buf1[9], v79 + 20, 4uLL);
          v81 = v79[17] == 6;
          v82 = *((_WORD *)v79 + 14);
          Buf1[17] = *((_WORD *)v79 + 15);
          Buf1[18] = v82;
          if ( v81 )
            LOBYTE(Buf1[19]) = 6;
          else
            LOBYTE(Buf1[19]) = 17;
        }
        else
        {
          if ( v116 != 23 )
            goto LABEL_94;
          if ( v77->DataLength < 0x38 )
            goto LABEL_94;
          v85 = NdisGetDataBuffer(v77, v116 + 33, v148, v116 - 19, 0);
          v86 = v85;
          if ( !v85 )
            goto LABEL_94;
          v87 = v85[14];
          if ( v87 != 17 && v87 != 6 )
            goto LABEL_94;
          *(_OWORD *)&Buf1[1] = *((_OWORD *)v86 + 2);
          Buf1[0] = 16;
          memmove(&Buf1[9], v86 + 16, 0x10uLL);
          Buf1[17] = *((_WORD *)v86 + 25);
          Buf1[18] = *((_WORD *)v86 + 24);
        }
        if ( dword_1C0207904 )
        {
          WfpAcquireFastWriteLock(&gAleHashtableLock, &v116);
          TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
          v92 = Entry;
          v93 = TupleStateEntry;
          if ( !TupleStateEntry )
          {
            if ( Entry )
            {
              WfpRemoveEntryLru(&Entry[1]);
              RtlRemoveEntryHashTable(&gAleMasterHashTable, v92, 0LL);
              _InterlockedDecrement(&dword_1C0207904);
              v92 = Entry;
              if ( (unsigned int)(LODWORD(Entry[5].Linkage.Blink) - 2) <= 1 )
              {
                _InterlockedDecrement(&dword_1C0207908);
                v92 = Entry;
              }
            }
          }
          WfpReleaseFastWriteLock(&gAleHashtableLock, &v116);
          if ( v93 )
          {
            WfpReportError(v93, "WfpAleGetTupleStateEntry");
          }
          else if ( v92 )
          {
            WfpHandOffTupleStateToTemporaryAleEntry(v92, a1, a25);
          }
        }
        goto LABEL_94;
      }
      v36 = a5;
      v58 = 1;
      v27 = v117;
      v28 = a4;
    }
    v62 = *DataBuffer;
    v116 = v61;
    if ( v61 == 2 )
    {
      if ( ((v62 - 3) & 0xF6) == 0
        || (v58 = 0, v62 > 0x12u)
        || (v83 = 418049, v84 = _bittest(&v83, v62), v29 = v114, !v84) )
      {
LABEL_53:
        *(_BYTE *)(a6 + 4) = v62;
        *(_BYTE *)(a6 + 5) = DataBuffer[1];
        if ( !v58 )
        {
          v34 = v120;
          v35 = a17;
          goto LABEL_8;
        }
        goto LABEL_86;
      }
    }
    else
    {
      if ( (unsigned __int8)(v62 - 1) <= 3u )
        goto LABEL_53;
      v58 = 0;
      if ( (unsigned __int8)(v62 + 0x80) > 1u )
        goto LABEL_53;
    }
    *(_DWORD *)a6 = *((_DWORD *)DataBuffer + 1);
    goto LABEL_53;
  }
  if ( (_DWORD)v33 == 58 && v29 == 23 )
    goto LABEL_49;
LABEL_8:
  if ( !*a1 )
    goto LABEL_42;
  WfpAleMatchStatefulEndpoint(
    *a1,
    v29,
    v33,
    v34,
    v28,
    (__int64)v27,
    v36,
    a16,
    a6,
    (unsigned __int8)v35,
    1,
    0,
    (__int64)&v113,
    (__int64)a25);
  if ( v113 )
    goto LABEL_121;
  v34 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v34 + 32) & 0x8000) != 0 )
      goto LABEL_121;
  }
  v32 = *a1;
  if ( *a1 )
  {
    if ( (*(_DWORD *)(v32 + 32) & 0x40000000) != 0 )
      goto LABEL_121;
  }
  if ( v34 && (*(_DWORD *)(v34 + 32) & 0x40000000) != 0 )
    goto LABEL_121;
LABEL_16:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    LODWORD(v31) = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( (int)v31 < 0 )
      goto LABEL_42;
    v32 = *a1;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !v32
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v33 > 0x3A || (v94 = 0x400000000020002LL, !_bittest64(&v94, v33))) && !v118 )
  {
    v37 = a15;
LABEL_21:
    v122 = 0;
    goto LABEL_22;
  }
  v37 = a15;
  if ( a15 || *a25 )
    goto LABEL_21;
  v95 = FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext);
  v37 = 0;
  if ( ((v95 - 1) & 0xFFFFFFFD) == 0 )
  {
    v122 = 0;
    if ( injectionContext )
      _InterlockedIncrement((volatile signed __int32 *)injectionContext + 90);
  }
LABEL_22:
  if ( (_DWORD)v33 == 17 )
  {
    v38 = *a1;
    if ( (*(_DWORD *)(*a1 + 32) & 0x10) == 0 && (*(_DWORD *)(v38 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v38 + 320), v117, v29, a5) )
      {
        ProcessConnectedUdpRedirect((_DWORD)a1, v29, (_DWORD)v117, a5, v126, (__int64)&v122, (__int64)&injectionContext);
        v37 = a15;
        v96 = *(_QWORD *)(*a1 + 432);
        if ( v96 )
        {
          *((_QWORD *)injectionContext + 6) = v96;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 432) + 360LL));
        }
      }
      else
      {
        v37 = a15;
      }
    }
  }
  if ( v122 )
  {
    v97 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v33,
            v29,
            a4,
            a5,
            v120,
            (__int64)v117,
            (__int64)netBufferList,
            v126,
            a6);
    LODWORD(v31) = v97;
    if ( v97 )
    {
      v104 = v97;
      v105 = "ProcessRedirectLayerForNonNativeTCP";
      goto LABEL_182;
    }
    v37 = a15;
  }
  if ( ((_DWORD)v33 != 6 || (*(_DWORD *)(*a1 + 32) & 0x10) != 0) && !*a25 )
  {
    v63 = *a1;
    v135 = 0LL;
    v124 = 0;
    v110 = 0;
    v137 = v63;
    v111 = 0;
    v115[0] = 0;
    if ( v37 )
    {
      v64 = *(_QWORD *)(v134 + 56);
      v108 = *(_DWORD *)(v134 + 20);
      v135 = v108;
      v124 = v108;
      v65 = WfpAleAuthorizeReceive(
              v63,
              v29,
              v33,
              v64,
              v120,
              a4,
              v117,
              a5,
              a6,
              a16,
              a18,
              a19,
              a20,
              v108,
              netBufferList,
              a21,
              v133,
              v126,
              &v123,
              (__int64)a25,
              (__int64)&v110);
      LODWORD(v31) = v65;
      if ( v65 )
      {
        v66 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
            (unsigned int)"WfpAleAuthorizeReceive",
            v65);
        }
        goto LABEL_59;
      }
    }
    else
    {
      v111 = 1;
      v67 = WfpAleAuthorizeSend(
              v63,
              v29,
              v33,
              v120,
              a4,
              (__int64)v117,
              a5,
              a6,
              v132,
              a20,
              a16,
              (__int64)injectionContext,
              a17,
              a19,
              v131,
              (__int64)netBufferList,
              v126,
              (__int64)&v123,
              (__int64)a25,
              (__int64)&v110);
      LODWORD(v31) = v67;
      if ( v67 )
      {
        v88 = v67;
        v89 = "WfpAleAuthorizeSend";
        goto LABEL_113;
      }
    }
    v68 = *a25;
    v136 = (_DEVICE_OBJECT *)v68;
    if ( !v68 || !v110 )
      goto LABEL_59;
    v69 = *(_WORD *)(v68 + 40);
    v70 = v120;
    v112 = *(_BYTE *)(v120 + 24);
    v71 = **(unsigned int ***)(v120 + 16);
    if ( v69 == 2 )
    {
      DWORD2(v140) = _byteswap_ulong(*v71);
      v72 = 52LL;
      v130 = (unsigned __int16 *)&unk_1C01C97B8;
      v70 = v120;
      v118 = 20;
      DWORD2(v139) = _byteswap_ulong(*v117);
      LODWORD(v140) = 3;
      LODWORD(v139) = 3;
    }
    else
    {
      LODWORD(v140) = 11;
      LOWORD(v118) = 22;
      v72 = 54LL;
      *((_QWORD *)&v140 + 1) = v71;
      v130 = (unsigned __int16 *)&unk_1C01C9812;
      *((_QWORD *)&v139 + 1) = v117;
      LODWORD(v139) = 11;
    }
    v73 = v111;
    v74 = v137;
    v119 = v72;
    v125 = v111 ^ 1;
    if ( (*(_DWORD *)(v137 + 36) & 0x10) == 0 )
      *(_QWORD *)(v137 + 480) = v70;
    *(_WORD *)(v74 + 42) = a4;
    if ( (unsigned __int8)KfdIsLayerEmpty(v72) && (unsigned int)KfdIsLayerEmpty((unsigned __int16)v118) )
    {
      if ( v73 )
      {
        v66 = v136;
        *((_DWORD *)v136 + 7) = v135;
        _InterlockedOr((volatile signed __int32 *)v66 + 8, 0x100000u);
      }
      LODWORD(v31) = 0;
LABEL_82:
      if ( !*a25 || (*(_DWORD *)(*a25 + 32) & 0x8000) == 0 )
      {
        a24 = 0;
        goto LABEL_28;
      }
      v104 = 3221225506LL;
      v105 = "ProcessALEForTransportPacket";
LABEL_182:
      WfpReportSysErrorAsNtStatus(v66, v105, v104);
      goto LABEL_42;
    }
    memset(v147, 0, sizeof(v147));
    v75 = v135;
    v31 = WfpAlepFlowEstablishedNotification(
            v74,
            v119,
            v130,
            v33,
            v120,
            &v140,
            a4,
            v112,
            *(_QWORD *)(*(_QWORD *)(v120 + 8) + 16LL),
            (__int64)v117,
            &v139,
            a5,
            a17,
            a6,
            (__int64)v136,
            v125,
            v135,
            (__int64)netBufferList,
            0,
            v115,
            (__int64)v147);
    if ( !v31 )
    {
      v76 = (__int64)v136;
      *((_DWORD *)v136 + 7) = v75;
      if ( v111 )
        _InterlockedOr((volatile signed __int32 *)(v76 + 32), 0x100000u);
    }
    if ( !(_DWORD)v31 )
    {
LABEL_59:
      if ( (_DWORD)v31 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
            (unsigned int)"WfpAleConnectAcceptIndicate",
            v31);
        }
        goto LABEL_42;
      }
      goto LABEL_82;
    }
    v88 = (unsigned int)v31;
    v89 = "ConnectionCompletionNotification";
LABEL_113:
    WfpReportSysErrorAsNtStatus(v66, v89, v88);
    goto LABEL_59;
  }
LABEL_28:
  v40 = *a1;
  v41 = *a25;
  v119 = a24;
  if ( v40 )
  {
    if ( *(_DWORD *)(v40 + 24) != 6 || (v98 = *(_DWORD *)(v40 + 32), (v98 & 0x10) != 0) )
    {
      v42 = v129;
      if ( v41 )
        *v129 = v41 + 328;
    }
    else
    {
      if ( (v98 & 0x1000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v40, &LockHandle);
        while ( *(_DWORD *)(v40 + 8) )
          ;
        _m_prefetchw((const void *)(v40 + 32));
        v99 = *(_DWORD *)(v40 + 32);
        do
        {
          v100 = v99;
          v99 = _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 32), v99 | 0x1000, v99);
        }
        while ( v100 != v99 );
        if ( (v99 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(v114, v33, 0, 0, 0, 0LL, v40 + 328);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        a24 = v119;
      }
      v101 = v40 + 328;
      v42 = v129;
      *v129 = v101;
    }
  }
  else
  {
    v42 = v129;
  }
  v43 = *a25;
  if ( !*a25 )
    goto LABEL_37;
  v44 = *a1;
  if ( !*a1 )
    goto LABEL_37;
  if ( v134 )
    v132 = *(_QWORD *)(v134 + 56);
  LOWORD(v107) = a5;
  LOWORD(v106) = a4;
  v26 = TlShimOptionalReauthorizeConnection(
          v44,
          v114,
          v43,
          a24,
          *v42,
          v33,
          v106,
          v107,
          a6,
          v120,
          v117,
          v131,
          netBufferList,
          v132,
          a20,
          a15,
          a18,
          a19,
          v126,
          injectionContext);
  if ( v26 == 1 )
  {
LABEL_37:
    v45 = *a25;
    v46 = 0;
    v47 = *(_BYTE *)(a6 + 5);
    v48 = *a1;
    v49 = *(_DWORD *)a6;
    v50 = v120;
    v51 = *v42;
    v52 = *(_BYTE *)(a6 + 4);
    v53 = v114;
    v54 = *(_QWORD *)(v120 + 8);
    v124 = *(_DWORD *)a6;
    v112 = v47;
    v137 = v45;
    v55 = *(_DWORD *)(v54 + 8);
    v125 = v55;
    v131 = v48;
    if ( v51 )
    {
      v56 = 26;
      if ( v114 == 2 )
        v56 = 24;
      if ( (unsigned int)KfdIsLayerEmpty(v56) )
      {
        LODWORD(v31) = 0;
        goto LABEL_42;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v56, v51 + 32) )
      {
        v102 = a15;
        goto LABEL_117;
      }
      v55 = v125;
      v49 = v124;
      v47 = v112;
      v45 = v137;
      v48 = v131;
      v50 = v120;
    }
    v81 = v53 == 2;
    v102 = a15;
    if ( v81 )
      v103 = WFPDatagramDataShimV4(
               v33,
               a4,
               a5,
               v52,
               v47,
               v49,
               v50,
               (__int64)v117,
               a18,
               a19,
               v55,
               a20,
               a16,
               (__int64)netBufferList,
               a15,
               v48,
               v45,
               v133,
               v126,
               v51);
    else
      v103 = WFPDatagramDataShimV6(
               v33,
               a4,
               a5,
               v52,
               v47,
               v49,
               v50,
               (__int64)v117,
               a18,
               a19,
               v55,
               a20,
               a16,
               (__int64)netBufferList,
               a15,
               v48,
               v45,
               v133,
               v126,
               v51);
    if ( !v103 )
    {
      v46 = -1073741823;
      LODWORD(v31) = -1073741823;
      goto LABEL_178;
    }
    if ( v103 == 2 )
      v46 = 259;
LABEL_117:
    LODWORD(v31) = v46;
    if ( v46 != 259 )
    {
LABEL_118:
      if ( !v46 )
        goto LABEL_42;
      v104 = v46;
      v105 = "WfpDatagramDataIndicate";
      goto LABEL_182;
    }
LABEL_178:
    if ( v134 && v102 == 1 )
      *(_BYTE *)(v134 + 17) |= 8u;
    goto LABEL_118;
  }
LABEL_42:
  if ( injectionContext )
    AleRedirectRecordDereference(injectionContext, v34, v35, v36);
  if ( (int)v31 < 0 )
  {
    if ( (v123 & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( (_DWORD)v31 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v26;
  }
}
