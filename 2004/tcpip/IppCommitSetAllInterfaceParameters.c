/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C0084F54
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C0084F10 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     IppMillisecondsToTicks @ 0x1C007FF2C (IppMillisecondsToTicks.c)
 *     IppRecomputeMetric @ 0x1C0084DF4 (IppRecomputeMetric.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0085410 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C00855D8 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0085688 (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C00857C0 (IppIsRouterDiscoveryEnabled.c)
 *     IppNotifyInterfaceChange @ 0x1C0085A90 (IppNotifyInterfaceChange.c)
 *     IppResetAutoConfiguredSettings @ 0x1C0086BDC (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0086D84 (IppStartRouterDiscovery.c)
 *     IppNeighborReachableTicks @ 0x1C009D38C (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FA844 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C0150254 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x1C0150284 (IppAddFlPromiscuousReference.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0151FC8 (IppHandlePrefixSharingChanged.c)
 *     IppScheduleWolWorkItem @ 0x1C015345C (IppScheduleWolWorkItem.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01537BC (IppSetInterfaceMtuAtDpc.c)
 *     IppUpdateFlPacketFilter @ 0x1C01544EC (IppUpdateFlPacketFilter.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C0155048 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppStopRouterDiscovery @ 0x1C016D2D0 (IppStopRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v2; // rbx
  bool v4; // r12
  char v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // cl
  unsigned __int8 v9; // al
  char v10; // cl
  int v11; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  char v16; // cl
  char v17; // al
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // r9d
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  char v26; // dl
  char v27; // dl
  unsigned __int8 v28; // al
  int v29; // edx
  char v30; // al
  char v31; // dl
  int v32; // r9d
  int v33; // r8d
  int v34; // edx
  char v35; // r8
  char v36; // r8
  char v37; // dl
  unsigned int v38; // esi
  char v39; // al
  char v40; // al
  int v41; // eax
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // al
  char v47; // dl
  char v48; // dl
  __int64 result; // rax
  int v50; // eax
  __int128 v51; // xmm0
  __int64 v52; // rdx
  unsigned __int8 v53; // al
  unsigned __int8 v54; // r8
  unsigned __int8 v55; // r8
  __int64 v56; // rax
  int v57; // ecx
  unsigned int v58; // r8d
  void *v59; // rdx
  unsigned __int8 v60; // cl
  bool v61; // zf
  bool v62; // dl
  char v63; // r9
  char v64; // dl
  char v65; // r8
  unsigned int v66; // eax
  char v67; // dl
  char v68; // r8
  unsigned int updated; // eax
  __int64 v70; // [rsp+38h] [rbp-C8h]
  char v71[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v72[2]; // [rsp+68h] [rbp-98h] BYREF
  int v73; // [rsp+78h] [rbp-88h]
  int v74; // [rsp+7Ch] [rbp-84h]
  _QWORD v75[2]; // [rsp+80h] [rbp-80h] BYREF
  int v76; // [rsp+90h] [rbp-70h]
  int v77; // [rsp+94h] [rbp-6Ch]
  _QWORD v78[2]; // [rsp+98h] [rbp-68h] BYREF
  int v79; // [rsp+A8h] [rbp-58h]
  int v80; // [rsp+ACh] [rbp-54h]
  _QWORD v81[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v82; // [rsp+C0h] [rbp-40h]
  int v83; // [rsp+C4h] [rbp-3Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v86; // [rsp+100h] [rbp+0h] BYREF
  __int128 v87; // [rsp+110h] [rbp+10h] BYREF
  __int128 v88; // [rsp+120h] [rbp+20h]
  __int128 v89; // [rsp+130h] [rbp+30h]
  __m128i si128; // [rsp+140h] [rbp+40h]
  __int128 v91; // [rsp+150h] [rbp+50h] BYREF
  __int64 v92; // [rsp+160h] [rbp+60h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(unsigned __int8 **)(a1 + 56);
  v71[0] = 0;
  v4 = 0;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v85, 0, sizeof(v85));
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  if ( v1 )
  {
    v6 = *(_QWORD *)(v1 + 192);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v7 = v6 - si128.m128i_i64[0];
    if ( !v7 )
      v7 = *(_QWORD *)(v1 + 200) - si128.m128i_i64[1];
    if ( v7 )
    {
      v51 = *(_OWORD *)(v1 + 192);
      v5 = 1;
      v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL);
      v92 = *((_QWORD *)v2 + 2);
      v91 = v51;
      v4 = (int)NsiGetAllParameters(0LL, v52, 30LL, &v91, 24, &v87, 48, 0LL, 0, 0LL, 0) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &v85);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 49, &LockHandle);
  while ( *((_DWORD *)v2 + 100) )
    ;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v8 = *(_BYTE *)(v1 + 8);
    v9 = v2[409];
    if ( v8 != -1 )
    {
      v2[409] = v9 & 0xBF | (v8 != 0 ? 0x40 : 0);
      v9 = v9 & 0xBF | (v8 != 0 ? 0x40 : 0);
    }
    v10 = *(_BYTE *)(v1 + 9);
    if ( v10 != -1 )
      v2[409] = v9 & 0xEF | (v10 != 0 ? 0x10 : 0);
    v11 = *(_DWORD *)(v1 + 20);
    if ( v11 != -1 )
      *((_DWORD *)v2 + 106) = v11;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
    if ( (_BYTE)v15 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v15 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 144LL))(v2);
        v2[409] &= ~8u;
        IppStopRouterDiscovery(v2);
        IppResetAutoConfiguredSettings(v2, 0LL);
      }
      else
      {
        v2[409] = v14 | 8;
        IppStartRouterDiscovery(v13);
      }
    }
    LOBYTE(v15) = *(_BYTE *)(v1 + 12);
    LOBYTE(v14) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v2,
      -1,
      v14,
      v15,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v16 = *(_BYTE *)(v1 + 6);
    if ( v16 != -1 )
    {
      v53 = v2[409];
      if ( v16 )
      {
        v2[409] = v53 | 0x20;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v2 + 74);
        IppRecomputeMetric((__int64)v2);
        _InterlockedDecrement((volatile signed __int32 *)v2 + 76);
      }
      else
      {
        v2[409] = v53 & 0xDF;
        *((_DWORD *)v2 + 104) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, 0, 9);
      }
    }
    v17 = *(_BYTE *)(v1 + 7);
    if ( v17 != -1 )
      v2[409] = v2[409] & 0x7F | (v17 != 0 ? 0x80 : 0);
    v18 = *(_DWORD *)(v1 + 24);
    if ( v18 != -1 )
      v2[410] = v2[410] & 0xFC | (2 * (v18 & 1)) | (v18 >> 1) & 1;
    v19 = *(_DWORD *)(v1 + 32);
    if ( v19 )
    {
      *((_DWORD *)v2 + 112) = v19;
      *((_DWORD *)v2 + 113) = IppNeighborReachableTicks(*(unsigned int *)(v1 + 32));
    }
    v20 = *(_DWORD *)(v1 + 40);
    v21 = -1;
    if ( v20 )
    {
      if ( v20 == -1 )
        *((_DWORD *)v2 + 115) = -1;
      else
        *((_DWORD *)v2 + 115) = IppMillisecondsToTicks(v20);
    }
    v22 = *(_DWORD *)(v1 + 36);
    if ( v22 )
      *((_DWORD *)v2 + 114) = IppMillisecondsToTicks(v22);
    v23 = *(_DWORD *)(v1 + 44);
    if ( v23 != v21 )
      *((_DWORD *)v2 + 125) = v23;
    v24 = *(_DWORD *)(v1 + 216);
    if ( v24 )
      *((_DWORD *)v2 + 127) = IppMillisecondsToTicks(v24);
    v25 = *(_DWORD *)(v1 + 52);
    if ( v25 != v21 )
      *((_DWORD *)v2 + 137) = IppMillisecondsToTicks(v25);
    IppUpdateZoneIndices(v2, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v2);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      v2[466] = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      v2[465] = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      v2[464] = *(_BYTE *)(v1 + 132);
    v26 = *(_BYTE *)(v1 + 152);
    if ( v26 != -1 )
    {
      v54 = v2[411];
      if ( (v54 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v72[1] = 0LL;
        v72[0] = 0LL;
        v73 = 0;
        v74 = 152;
        v2[411] = v54 & 0xFE | (v26 != 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v72, ((v2[411] & 1) == 0) + 13);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v2[411] ^= (v2[411] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v27 = *(_BYTE *)(v1 + 165);
    if ( v27 != -1 )
    {
      v55 = v2[411];
      if ( ((v55 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v75[1] = 0LL;
        v75[0] = 0LL;
        v76 = 0;
        v77 = 165;
        v2[411] = v55 & 0xEF | (v27 != 0 ? 0x10 : 0);
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v75, 16 - ((v27 != 0 ? 0x10 : 0) != 0));
      }
    }
    v28 = *(_BYTE *)(v1 + 221);
    if ( v28 != 0xFF && v2[430] != v28 )
    {
      v2[430] = v28;
      v56 = *(_QWORD *)v2;
      v78[0] = 0LL;
      v78[1] = 0LL;
      v79 = 0;
      v80 = 221;
      _InterlockedIncrement((volatile signed __int32 *)(v56 + 20));
      IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v78, 21 - (v2[430] != 0));
    }
    v29 = *(_DWORD *)(v1 + 156);
    if ( v29 != -1 )
    {
      v57 = 2 * v29;
      if ( (unsigned int)(2 * v29) >> 1 != v29 )
        v57 = -1;
      *((_DWORD *)v2 + 195) = v57;
    }
    v30 = *(_BYTE *)(v1 + 160);
    if ( v30 != -1 )
      v2[411] = v2[411] & 0xFD | (v30 != 0 ? 2 : 0);
    v31 = *(_BYTE *)(v1 + 161);
    if ( v31 == -1 || (v58 = v2[411], ((v58 >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0)) )
    {
LABEL_51:
      v32 = *(_DWORD *)(v1 + 188);
      v33 = *(_DWORD *)(v1 + 168);
      v34 = *(_DWORD *)(v1 + 16);
      v86 = *(_OWORD *)(v1 + 192);
      IppUpdateNetworkCategoryState((_DWORD)v2, v34, v33, v32, (__int64)&v86, (__int64)v71, v5);
      v35 = *(_BYTE *)(v1 + 162);
      if ( v35 == -1
        || ((v2[428] >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
        || (v60 = v2[428] & 0xF7 | (v35 != 0 ? 8 : 0), v61 = *((_DWORD *)v2 + 14) == 3, v2[428] = v60, !v61)
        || (v62 = (v35 != 0 ? 8 : 0) != 0, (v60 & 1) == v62) )
      {
        v36 = v71[0];
      }
      else
      {
        v36 = v71[0] | 2;
        v2[428] = v62 | v60 & 0xFE;
        v71[0] = v36;
      }
      v37 = *(_BYTE *)(v1 + 163);
      if ( v37 != -1 && ((v2[428] >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
      {
        v63 = v2[428] & 0xFD;
        v2[428] = v63 | (v37 != 0 ? 2 : 0);
        if ( (v63 & 4) != 0 )
        {
          v36 |= 4u;
          v71[0] = v36;
        }
      }
      v38 = 0;
      if ( v36 )
        v38 = IppScheduleWolWorkItem(v2, 0LL);
      if ( *(_DWORD *)(v1 + 208) != -1 )
      {
        v50 = *(_DWORD *)(v1 + 208);
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 0x10) != 0 )
        {
          LODWORD(v70) = *(_DWORD *)(v1 + 208);
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *((_DWORD *)v2 + 2),
            **(_DWORD **)v2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
            *((_DWORD *)v2 + 105),
            v70);
          v50 = *(_DWORD *)(v1 + 208);
        }
        *((_DWORD *)v2 + 105) = v50;
      }
      v39 = *(_BYTE *)(v1 + 212);
      if ( v39 != -1 )
        v2[411] = v2[411] & 0x7F | (v39 != 0 ? 0x80 : 0);
      v40 = *(_BYTE *)(v1 + 220);
      if ( v40 != -1 )
      {
        v2[412] = v2[412] & 0xFE | (v40 != 0);
        IppHandlePrefixSharingChanged(v2);
      }
      v41 = *(_DWORD *)(v1 + 224);
      if ( v41 != -1 )
      {
        *((_DWORD *)v2 + 254) = v41;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
      }
      v42 = *(_BYTE *)(v1 + 228);
      if ( v42 != -1 )
        v2[412] = v2[412] & 0xEF | (v42 != 0 ? 0x10 : 0);
      v43 = *(_BYTE *)(v1 + 229);
      if ( v43 != -1 )
        v2[412] = v2[412] & 0xDF | (v43 != 0 ? 0x20 : 0);
      v44 = *(_BYTE *)(v1 + 230);
      if ( v44 != -1 )
        v2[412] = v2[412] & 0xBF | (v44 != 0 ? 0x40 : 0);
      v45 = *(_BYTE *)(v1 + 231);
      if ( v45 != -1 )
        v2[412] = v2[412] & 0x7F | (v45 != 0 ? 0x80 : 0);
      v46 = *(_BYTE *)(v1 + 232);
      if ( v46 != -1 )
        v2[413] = v2[413] & 0xFE | (v46 != 0);
      v47 = *(_BYTE *)(v1 + 233);
      if ( v47 == -1 || ((v2[413] >> 1) & 1) == (*(_BYTE *)(v1 + 233) != 0) )
      {
LABEL_74:
        v48 = *(_BYTE *)(v1 + 234);
        if ( v48 == -1 || ((v2[413] >> 2) & 1) == (*(_BYTE *)(v1 + 234) != 0) )
        {
LABEL_75:
          if ( v4 )
          {
            *(_OWORD *)(v2 + 952) = v87;
            *(_OWORD *)(v2 + 968) = v88;
            *(_OWORD *)(v2 + 984) = v89;
          }
          goto LABEL_77;
        }
        v67 = -v48;
        v68 = v2[413] & 0xFB;
        v2[413] = v68 | (v67 != 0 ? 4 : 0);
        if ( v68 & 4 | (v67 != 0 ? 4 : 0) )
        {
          updated = IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
        }
        else
        {
          v61 = (*((_DWORD *)v2 + 111))-- == 1;
          v38 = 0;
          if ( !v61 )
            goto LABEL_142;
          updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
        }
        v38 = updated;
LABEL_142:
        if ( v38 == 259 )
          v38 = 0;
        goto LABEL_75;
      }
      v64 = -v47;
      v65 = v2[413] & 0xFD;
      v2[413] = v65 | (v64 != 0 ? 2 : 0);
      if ( v65 & 2 | (v64 != 0 ? 2 : 0) )
      {
        v66 = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
      }
      else
      {
        v61 = (*((_DWORD *)v2 + 109))-- == 1;
        v38 = 0;
        if ( !v61 )
          goto LABEL_133;
        v66 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
      }
      v38 = v66;
LABEL_133:
      if ( v38 == 259 )
        v38 = 0;
      goto LABEL_74;
    }
    v81[1] = 0LL;
    v81[0] = 0LL;
    v82 = 0;
    v83 = 161;
    LOBYTE(v58) = v58 & 0xF7;
    v2[411] = v58 | (v31 != 0 ? 8 : 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    if ( (v2[411] & 8) != 0 )
    {
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (v2[412] & 2) == 0 || (byte_1C0206D43 & 4) == 0 )
        goto LABEL_119;
      v59 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET;
    }
    else
    {
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (v2[412] & 2) == 0 || (byte_1C0206D43 & 4) == 0 )
        goto LABEL_119;
      v59 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET;
    }
    McTemplateK0qsq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v59,
      v58,
      *((_DWORD *)v2 + 2),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      **(_DWORD **)v2);
LABEL_119:
    IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v81, 18 - ((v2[411] & 8) != 0));
    goto LABEL_51;
  }
  if ( (v2[409] & 8) != 0 )
    IppStartRouterDiscovery(v2);
  v38 = 0;
LABEL_77:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v85);
  IppDereferenceInterface(v2);
  result = v38;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
