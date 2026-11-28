/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C00A4074
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C00A4030 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppMillisecondsToTicks @ 0x1C0060BC0 (IppMillisecondsToTicks.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppRecomputeMetric @ 0x1C00A3F0C (IppRecomputeMetric.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00A4524 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C00A4730 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C00A47DC (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C00A4914 (IppIsRouterDiscoveryEnabled.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A787C (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     IppNeighborReachableTicks @ 0x1C00BDF74 (IppNeighborReachableTicks.c)
 *     IppScheduleWolWorkItem @ 0x1C00DE420 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq @ 0x1C014B958 (McTemplateK0qqqqq.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01776B0 (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C017850C (IppSetInterfaceMtuAtDpc.c)
 *     McTemplateK0qsq @ 0x1C0179110 (McTemplateK0qsq.c)
 *     IppStopRouterDiscovery @ 0x1C018AA78 (IppStopRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v2; // rbx
  bool v4; // r12
  char v5; // r14
  char v6; // cl
  unsigned __int8 v7; // al
  char v8; // cl
  int v9; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r9d
  char v14; // cl
  char v15; // al
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // r9d
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  char v27; // dl
  int v28; // eax
  char v29; // dl
  unsigned __int8 v30; // al
  int v31; // edx
  char v32; // al
  char v33; // dl
  int v34; // r9d
  int v35; // r8d
  int v36; // edx
  char v37; // r8
  char v38; // r8
  char v39; // dl
  unsigned int v40; // esi
  int v41; // r9d
  char v42; // al
  char v43; // al
  int v44; // eax
  char v45; // al
  char v46; // al
  char v47; // al
  char v48; // al
  char v49; // al
  __int64 result; // rax
  int v51; // edx
  __int128 v52; // xmm0
  __int64 v53; // rdx
  unsigned __int8 v54; // al
  unsigned __int8 v55; // r8
  unsigned __int8 v56; // r8
  volatile signed __int32 *v57; // rax
  int v58; // ecx
  unsigned __int8 v59; // r8
  unsigned __int8 v60; // cl
  bool v61; // zf
  bool v62; // dl
  char v63; // r9
  char v64[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v65; // [rsp+68h] [rbp-98h] BYREF
  __int64 v66; // [rsp+70h] [rbp-90h]
  int v67; // [rsp+78h] [rbp-88h]
  int v68; // [rsp+7Ch] [rbp-84h]
  int v69; // [rsp+80h] [rbp-80h] BYREF
  __int64 v70; // [rsp+88h] [rbp-78h]
  int v71; // [rsp+90h] [rbp-70h]
  int v72; // [rsp+94h] [rbp-6Ch]
  int v73; // [rsp+98h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-60h]
  int v75; // [rsp+A8h] [rbp-58h]
  int v76; // [rsp+ACh] [rbp-54h]
  int v77; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-48h]
  int v79; // [rsp+C0h] [rbp-40h]
  int v80; // [rsp+C4h] [rbp-3Ch]
  __int128 v81; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v84; // [rsp+110h] [rbp+10h]
  __int64 v85; // [rsp+118h] [rbp+18h]
  __int128 v86; // [rsp+120h] [rbp+20h]
  __int64 v87; // [rsp+130h] [rbp+30h]
  __int128 v88; // [rsp+138h] [rbp+38h]
  __int128 v89; // [rsp+148h] [rbp+48h]
  __int128 v90; // [rsp+158h] [rbp+58h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(unsigned __int8 **)(a1 + 56);
  v64[0] = 0;
  v4 = 0;
  v5 = 0;
  if ( v1 )
  {
    v84 = -1LL;
    v85 = -1LL;
    if ( *(_QWORD *)(v1 + 192) != -1LL )
    {
      v52 = *(_OWORD *)(v1 + 192);
      v5 = 1;
      v53 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL);
      v87 = *((_QWORD *)v2 + 2);
      v86 = v52;
      v4 = (int)NsiGetAllParameters(0LL, v53, 30LL) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &v83);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 98) )
    ;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v6 = *(_BYTE *)(v1 + 8);
    v7 = v2[401];
    if ( v6 != -1 )
    {
      v2[401] = v7 & 0xBF | (v6 != 0 ? 0x40 : 0);
      v7 = v7 & 0xBF | (v6 != 0 ? 0x40 : 0);
    }
    v8 = *(_BYTE *)(v1 + 9);
    if ( v8 != -1 )
      v2[401] = v7 & 0xEF | (v8 != 0 ? 0x10 : 0);
    v9 = *(_DWORD *)(v1 + 20);
    if ( v9 != -1 )
      *((_DWORD *)v2 + 104) = v9;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
    if ( (_BYTE)v13 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v13 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 152LL))(v2);
        v2[401] &= ~8u;
        IppStopRouterDiscovery(v2);
        IppResetAutoConfiguredSettings(v2, 0LL);
      }
      else
      {
        v2[401] = v12 | 8;
        IppStartRouterDiscovery(v11);
      }
    }
    LOBYTE(v13) = *(_BYTE *)(v1 + 12);
    LOBYTE(v12) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v2,
      -1,
      v12,
      v13,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v14 = *(_BYTE *)(v1 + 6);
    if ( v14 != -1 )
    {
      v54 = v2[401];
      if ( v14 )
      {
        v2[401] = v54 | 0x20;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v2 + 72);
        IppRecomputeMetric((__int64)v2);
        _InterlockedDecrement((volatile signed __int32 *)v2 + 74);
      }
      else
      {
        v2[401] = v54 & 0xDF;
        *((_DWORD *)v2 + 102) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, 0, 9);
      }
    }
    v15 = *(_BYTE *)(v1 + 7);
    if ( v15 != -1 )
      v2[401] = v2[401] & 0x7F | (v15 != 0 ? 0x80 : 0);
    v16 = *(_DWORD *)(v1 + 24);
    if ( v16 != -1 )
      v2[402] = v2[402] & 0xFC | (2 * (v16 & 1)) | (v16 >> 1) & 1;
    v17 = *(_DWORD *)(v1 + 32);
    if ( v17 )
    {
      *((_DWORD *)v2 + 110) = v17;
      *((_DWORD *)v2 + 111) = IppNeighborReachableTicks(*(unsigned int *)(v1 + 32));
    }
    v18 = *(_DWORD *)(v1 + 40);
    v19 = -1;
    if ( v18 )
    {
      if ( v18 == -1 )
        *((_DWORD *)v2 + 113) = -1;
      else
        *((_DWORD *)v2 + 113) = IppMillisecondsToTicks(v18);
    }
    v20 = *(_DWORD *)(v1 + 36);
    if ( v20 )
      *((_DWORD *)v2 + 112) = IppMillisecondsToTicks(v20);
    v21 = *(_DWORD *)(v1 + 44);
    if ( v21 != v19 )
      *((_DWORD *)v2 + 123) = v21;
    v22 = *(_DWORD *)(v1 + 216);
    if ( v22 )
      *((_DWORD *)v2 + 125) = IppMillisecondsToTicks(v22);
    v23 = *(_DWORD *)(v1 + 52);
    if ( v23 != v19 )
      *((_DWORD *)v2 + 135) = IppMillisecondsToTicks(v23);
    IppUpdateZoneIndices(v2, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v2);
    v24 = *(_DWORD *)(v1 + 124);
    if ( v24 != -1 )
      v2[458] = v24;
    v25 = *(_DWORD *)(v1 + 128);
    if ( v25 != -1 )
      v2[457] = v25;
    v26 = *(_DWORD *)(v1 + 132);
    if ( v26 != -1 )
      v2[456] = v26;
    v27 = *(_BYTE *)(v1 + 152);
    if ( v27 != -1 )
    {
      v55 = v2[403];
      if ( (v55 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v65 = 0;
        v66 = 0LL;
        v67 = 0;
        v68 = 152;
        v2[403] = v55 & 0xFE | (v27 != 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)&v65, ((v2[403] & 1) == 0) + 13);
      }
    }
    v28 = *(_DWORD *)(v1 + 184);
    if ( v28 != -1 )
      v2[403] ^= (v2[403] ^ (32 * v28)) & 0x60;
    v29 = *(_BYTE *)(v1 + 165);
    if ( v29 != -1 )
    {
      v56 = v2[403];
      if ( ((v56 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v69 = 0;
        v70 = 0LL;
        v71 = 0;
        v72 = 165;
        v2[403] = v56 & 0xEF | (v29 != 0 ? 0x10 : 0);
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)&v69, 16 - ((v29 != 0 ? 0x10 : 0) != 0));
      }
    }
    v30 = *(_BYTE *)(v1 + 221);
    if ( v30 != 0xFF && v2[422] != v30 )
    {
      v2[422] = v30;
      v57 = (volatile signed __int32 *)(*(_QWORD *)v2 + 20LL);
      v73 = 0;
      v74 = 0LL;
      v75 = 0;
      v76 = 221;
      _InterlockedIncrement(v57);
      IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)&v73, 21 - (v2[422] != 0));
    }
    v31 = *(_DWORD *)(v1 + 156);
    if ( v31 != -1 )
    {
      v58 = 2 * v31;
      if ( (unsigned int)(2 * v31) >> 1 != v31 )
        v58 = -1;
      *((_DWORD *)v2 + 193) = v58;
    }
    v32 = *(_BYTE *)(v1 + 160);
    if ( v32 != -1 )
      v2[403] = v2[403] & 0xFD | (v32 != 0 ? 2 : 0);
    v33 = *(_BYTE *)(v1 + 161);
    if ( v33 == -1 )
      goto LABEL_49;
    v59 = v2[403];
    if ( ((v59 >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0) )
      goto LABEL_49;
    v77 = 0;
    v78 = 0LL;
    v79 = 0;
    v80 = 161;
    v2[403] = v59 & 0xF7 | (v33 != 0 ? 8 : 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    if ( (v2[403] & 8) != 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (v2[404] & 2) == 0
        || (byte_1C0206F33 & 4) == 0 )
      {
        goto LABEL_114;
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
           || TcpipTraceFiltersExist && (v2[404] & 2) == 0
           || (byte_1C0206F33 & 4) == 0 )
    {
      goto LABEL_114;
    }
    McTemplateK0qsq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      **(_DWORD **)v2);
LABEL_114:
    IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)&v77, 18 - ((v2[403] & 8) != 0));
LABEL_49:
    v34 = *(_DWORD *)(v1 + 188);
    v35 = *(_DWORD *)(v1 + 168);
    v36 = *(_DWORD *)(v1 + 16);
    v81 = *(_OWORD *)(v1 + 192);
    IppUpdateNetworkCategoryState((_DWORD)v2, v36, v35, v34, (__int64)&v81, (__int64)v64, v5);
    v37 = *(_BYTE *)(v1 + 162);
    if ( v37 == -1
      || ((v2[420] >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
      || (v60 = v2[420] & 0xF7 | (v37 != 0 ? 8 : 0), v61 = *((_DWORD *)v2 + 12) == 3, v2[420] = v60, !v61)
      || (v62 = (v37 != 0 ? 8 : 0) != 0, (v60 & 1) == v62) )
    {
      v38 = v64[0];
    }
    else
    {
      v38 = v64[0] | 2;
      v2[420] = v62 | v60 & 0xFE;
      v64[0] = v38;
    }
    v39 = *(_BYTE *)(v1 + 163);
    if ( v39 != -1 && ((v2[420] >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
    {
      v63 = v2[420] & 0xFD;
      v2[420] = v63 | (v39 != 0 ? 2 : 0);
      if ( (v63 & 4) != 0 )
      {
        v38 |= 4u;
        v64[0] = v38;
      }
    }
    v40 = 0;
    if ( v38 )
      v40 = IppScheduleWolWorkItem(v2, 0LL);
    v41 = *(_DWORD *)(v1 + 208);
    if ( v41 != -1 )
    {
      v51 = *(_DWORD *)(v1 + 208);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 0x10) != 0 )
      {
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v2 + 2),
          **(_DWORD **)v2,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *((_DWORD *)v2 + 103),
          v41);
        v51 = *(_DWORD *)(v1 + 208);
      }
      *((_DWORD *)v2 + 103) = v51;
    }
    v42 = *(_BYTE *)(v1 + 212);
    if ( v42 != -1 )
      v2[403] = v2[403] & 0x7F | (v42 != 0 ? 0x80 : 0);
    v43 = *(_BYTE *)(v1 + 220);
    if ( v43 != -1 )
    {
      v2[404] = v2[404] & 0xFE | (v43 != 0);
      IppHandlePrefixSharingChanged(v2);
    }
    v44 = *(_DWORD *)(v1 + 224);
    if ( v44 != -1 )
    {
      *((_DWORD *)v2 + 246) = v44;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    }
    v45 = *(_BYTE *)(v1 + 228);
    if ( v45 != -1 )
      v2[404] = v2[404] & 0xEF | (v45 != 0 ? 0x10 : 0);
    v46 = *(_BYTE *)(v1 + 229);
    if ( v46 != -1 )
      v2[404] = v2[404] & 0xDF | (v46 != 0 ? 0x20 : 0);
    v47 = *(_BYTE *)(v1 + 230);
    if ( v47 != -1 )
      v2[404] = v2[404] & 0xBF | (v47 != 0 ? 0x40 : 0);
    v48 = *(_BYTE *)(v1 + 231);
    if ( v48 != -1 )
      v2[404] = v2[404] & 0x7F | (v48 != 0 ? 0x80 : 0);
    v49 = *(_BYTE *)(v1 + 232);
    if ( v49 != -1 )
      v2[405] = v2[405] & 0xFE | (v49 != 0);
    if ( v4 )
    {
      *(_OWORD *)(v2 + 920) = v88;
      *(_OWORD *)(v2 + 936) = v89;
      *(_OWORD *)(v2 + 952) = v90;
    }
    goto LABEL_73;
  }
  if ( (v2[401] & 8) != 0 )
    IppStartRouterDiscovery(v2);
  v40 = 0;
LABEL_73:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v83);
  IppDereferenceInterface(v2);
  result = v40;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
