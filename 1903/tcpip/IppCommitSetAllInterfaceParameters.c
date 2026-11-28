/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C0097574
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C0097530 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppResetAutoConfiguredSettings @ 0x1C0093D90 (IppResetAutoConfiguredSettings.c)
 *     IppRecomputeMetric @ 0x1C00961E4 (IppRecomputeMetric.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0097A40 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C0097C4C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0097D0C (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C0097E44 (IppIsRouterDiscoveryEnabled.c)
 *     IppNotifyInterfaceChange @ 0x1C00989E0 (IppNotifyInterfaceChange.c)
 *     IppMillisecondsToTicks @ 0x1C009A5A0 (IppMillisecondsToTicks.c)
 *     IppStartRouterDiscovery @ 0x1C009C694 (IppStartRouterDiscovery.c)
 *     IppNeighborReachableTicks @ 0x1C00AD2E8 (IppNeighborReachableTicks.c)
 *     IppScheduleWolWorkItem @ 0x1C00D01C4 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqqq @ 0x1C014E974 (McTemplateK0qqqqq.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0179290 (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C017A174 (IppSetInterfaceMtuAtDpc.c)
 *     McTemplateK0qsq @ 0x1C017ADF0 (McTemplateK0qsq.c)
 *     IppStopRouterDiscovery @ 0x1C018C31C (IppStopRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v3; // rbx
  bool v4; // r12
  char v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // cl
  unsigned __int8 v10; // al
  char v11; // cl
  int v12; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // cl
  char v20; // al
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  char v29; // dl
  char v30; // dl
  unsigned __int8 v31; // al
  int v32; // edx
  char v33; // al
  char v34; // dl
  int v35; // r9d
  int v36; // r8d
  int v37; // edx
  __int64 v38; // r8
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
  _QWORD v65[2]; // [rsp+68h] [rbp-98h] BYREF
  int v66; // [rsp+78h] [rbp-88h]
  int v67; // [rsp+7Ch] [rbp-84h]
  _QWORD v68[2]; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+90h] [rbp-70h]
  int v70; // [rsp+94h] [rbp-6Ch]
  _QWORD v71[2]; // [rsp+98h] [rbp-68h] BYREF
  int v72; // [rsp+A8h] [rbp-58h]
  int v73; // [rsp+ACh] [rbp-54h]
  _QWORD v74[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v75; // [rsp+C0h] [rbp-40h]
  int v76; // [rsp+C4h] [rbp-3Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v79; // [rsp+100h] [rbp+0h] BYREF
  __int64 v80; // [rsp+110h] [rbp+10h]
  __int64 v81; // [rsp+118h] [rbp+18h]
  __int128 v82; // [rsp+120h] [rbp+20h] BYREF
  __int64 v83; // [rsp+130h] [rbp+30h]
  _OWORD v84[3]; // [rsp+138h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v78, 0, sizeof(v78));
  v64[0] = 0;
  memset(v84, 0, sizeof(v84));
  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v5 = 0;
  if ( v1 )
  {
    v80 = -1LL;
    v81 = -1LL;
    if ( *(_QWORD *)(v1 + 192) != -1LL )
    {
      v52 = *(_OWORD *)(v1 + 192);
      v5 = 1;
      v53 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 32LL);
      v83 = *((_QWORD *)v3 + 2);
      v82 = v52;
      v4 = (int)NsiGetAllParameters(0LL, v53, 30LL, &v82, 24, v84, 48, 0LL, 0, 0LL, 0) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v3 + 768LL, &v78);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 48, &LockHandle);
  while ( *((_DWORD *)v3 + 98) )
    ;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v9 = *(_BYTE *)(v1 + 8);
    v10 = v3[401];
    if ( v9 == -1 )
    {
      LOBYTE(v7) = v3[401];
    }
    else
    {
      LOBYTE(v7) = v10 & 0xBF | (v9 != 0 ? 0x40 : 0);
      v3[401] = v7;
      v10 = v7;
    }
    v11 = *(_BYTE *)(v1 + 9);
    if ( v11 != -1 )
    {
      LOBYTE(v7) = v10 & 0xEF | (v11 != 0 ? 0x10 : 0);
      v3[401] = v7;
    }
    v12 = *(_DWORD *)(v1 + 20);
    if ( v12 != -1 )
      *((_DWORD *)v3 + 104) = v12;
    LOBYTE(v8) = (v7 & 8) != 0;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v3, v6, v7, v8);
    if ( (_BYTE)v16 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v16 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 144LL))(v3);
        v3[401] &= ~8u;
        IppStopRouterDiscovery(v3);
        IppResetAutoConfiguredSettings((__int64)v3, 0LL);
      }
      else
      {
        v3[401] = v15 | 8;
        IppStartRouterDiscovery(v14);
      }
    }
    LOBYTE(v16) = *(_BYTE *)(v1 + 12);
    LOBYTE(v15) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v3,
      -1,
      v15,
      v16,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v19 = *(_BYTE *)(v1 + 6);
    if ( v19 != -1 )
    {
      v54 = v3[401];
      if ( v19 )
      {
        v3[401] = v54 | 0x20;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v3 + 72);
        IppRecomputeMetric((__int64)v3);
        _InterlockedDecrement((volatile signed __int32 *)v3 + 74);
      }
      else
      {
        v3[401] = v54 & 0xDF;
        *((_DWORD *)v3 + 102) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v3, 0, 0, 0, 9);
      }
    }
    v20 = *(_BYTE *)(v1 + 7);
    if ( v20 != -1 )
      v3[401] = v3[401] & 0x7F | (v20 != 0 ? 0x80 : 0);
    v21 = *(_DWORD *)(v1 + 24);
    if ( v21 != -1 )
      v3[402] = v3[402] & 0xFC | (2 * (v21 & 1)) | (v21 >> 1) & 1;
    v22 = *(_DWORD *)(v1 + 32);
    if ( v22 )
    {
      *((_DWORD *)v3 + 110) = v22;
      *((_DWORD *)v3 + 111) = IppNeighborReachableTicks(*(unsigned int *)(v1 + 32));
    }
    v23 = *(unsigned int *)(v1 + 40);
    v24 = 0xFFFFFFFFLL;
    if ( (_DWORD)v23 )
    {
      if ( (_DWORD)v23 == -1 )
        *((_DWORD *)v3 + 113) = -1;
      else
        *((_DWORD *)v3 + 113) = IppMillisecondsToTicks(v23, v17, v18, 0xFFFFFFFFLL);
    }
    v25 = *(unsigned int *)(v1 + 36);
    if ( (_DWORD)v25 )
      *((_DWORD *)v3 + 112) = IppMillisecondsToTicks(v25, v17, v18, v24);
    v26 = *(_DWORD *)(v1 + 44);
    if ( v26 != (_DWORD)v24 )
      *((_DWORD *)v3 + 123) = v26;
    v27 = *(unsigned int *)(v1 + 216);
    if ( (_DWORD)v27 )
      *((_DWORD *)v3 + 125) = IppMillisecondsToTicks(v27, v17, v18, v24);
    v28 = *(unsigned int *)(v1 + 52);
    if ( (_DWORD)v28 != (_DWORD)v24 )
      *((_DWORD *)v3 + 135) = IppMillisecondsToTicks(v28, v17, v18, v24);
    IppUpdateZoneIndices(v3, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v3);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      v3[458] = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      v3[457] = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      v3[456] = *(_BYTE *)(v1 + 132);
    v29 = *(_BYTE *)(v1 + 152);
    if ( v29 != -1 )
    {
      v55 = v3[403];
      if ( (v55 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v65[1] = 0LL;
        v65[0] = 0LL;
        v66 = 0;
        v67 = 152;
        v3[403] = v55 & 0xFE | (v29 != 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v3, 0, 0, (unsigned int)v65, ((v3[403] & 1) == 0) + 13);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v3[403] ^= (v3[403] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v30 = *(_BYTE *)(v1 + 165);
    if ( v30 != -1 )
    {
      v56 = v3[403];
      if ( ((v56 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v68[1] = 0LL;
        v68[0] = 0LL;
        v69 = 0;
        v70 = 165;
        v3[403] = v56 & 0xEF | (v30 != 0 ? 0x10 : 0);
        IppNotifyInterfaceChange((_DWORD)v3, 0, 0, (unsigned int)v68, 16 - ((v30 != 0 ? 0x10 : 0) != 0));
      }
    }
    v31 = *(_BYTE *)(v1 + 221);
    if ( v31 != 0xFF && v3[422] != v31 )
    {
      v3[422] = v31;
      v57 = (volatile signed __int32 *)(*(_QWORD *)v3 + 20LL);
      v71[0] = 0LL;
      v71[1] = 0LL;
      v72 = 0;
      v73 = 221;
      _InterlockedIncrement(v57);
      IppNotifyInterfaceChange((_DWORD)v3, 0, 0, (unsigned int)v71, 21 - (v3[422] != 0));
    }
    v32 = *(_DWORD *)(v1 + 156);
    if ( v32 != -1 )
    {
      v58 = 2 * v32;
      if ( (unsigned int)(2 * v32) >> 1 != v32 )
        v58 = -1;
      *((_DWORD *)v3 + 193) = v58;
    }
    v33 = *(_BYTE *)(v1 + 160);
    if ( v33 != -1 )
      v3[403] = v3[403] & 0xFD | (v33 != 0 ? 2 : 0);
    v34 = *(_BYTE *)(v1 + 161);
    if ( v34 == -1 )
      goto LABEL_49;
    v59 = v3[403];
    if ( ((v59 >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0) )
      goto LABEL_49;
    v74[1] = 0LL;
    v74[0] = 0LL;
    v75 = 0;
    v76 = 161;
    v3[403] = v59 & 0xF7 | (v34 != 0 ? 8 : 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
    if ( (v3[403] & 8) != 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (v3[404] & 2) == 0
        || (byte_1C020AC93 & 4) == 0 )
      {
        goto LABEL_115;
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
           || TcpipTraceFiltersExist && (v3[404] & 2) == 0
           || (byte_1C020AC93 & 4) == 0 )
    {
      goto LABEL_115;
    }
    McTemplateK0qsq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
      **(_DWORD **)v3);
LABEL_115:
    IppNotifyInterfaceChange((_DWORD)v3, 0, 0, (unsigned int)v74, 18 - ((v3[403] & 8) != 0));
LABEL_49:
    v35 = *(_DWORD *)(v1 + 188);
    v36 = *(_DWORD *)(v1 + 168);
    v37 = *(_DWORD *)(v1 + 16);
    v79 = *(_OWORD *)(v1 + 192);
    IppUpdateNetworkCategoryState((_DWORD)v3, v37, v36, v35, (__int64)&v79, (__int64)v64, v5);
    LOBYTE(v38) = *(_BYTE *)(v1 + 162);
    if ( (_BYTE)v38 == 0xFF
      || ((v3[420] >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
      || (v60 = v3[420] & 0xF7 | ((_BYTE)v38 != 0 ? 8 : 0), v61 = *((_DWORD *)v3 + 12) == 3, v3[420] = v60, !v61)
      || (v62 = ((_BYTE)v38 != 0 ? 8 : 0) != 0, (v60 & 1) == v62) )
    {
      LOBYTE(v38) = v64[0];
    }
    else
    {
      LOBYTE(v38) = v64[0] | 2;
      v3[420] = v62 | v60 & 0xFE;
      v64[0] = v38;
    }
    v39 = *(_BYTE *)(v1 + 163);
    if ( v39 != -1 && ((v3[420] >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
    {
      v63 = v3[420] & 0xFD;
      v3[420] = v63 | (v39 != 0 ? 2 : 0);
      if ( (v63 & 4) != 0 )
      {
        LOBYTE(v38) = v38 | 4;
        v64[0] = v38;
      }
    }
    v40 = 0;
    if ( (_BYTE)v38 )
      v40 = IppScheduleWolWorkItem(v3, 0LL, v38);
    v41 = *(_DWORD *)(v1 + 208);
    if ( v41 != -1 )
    {
      v51 = *(_DWORD *)(v1 + 208);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9A & 0x10) != 0 )
      {
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v3 + 2),
          **(_DWORD **)v3,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL),
          *((_DWORD *)v3 + 103),
          v41);
        v51 = *(_DWORD *)(v1 + 208);
      }
      *((_DWORD *)v3 + 103) = v51;
    }
    v42 = *(_BYTE *)(v1 + 212);
    if ( v42 != -1 )
      v3[403] = v3[403] & 0x7F | (v42 != 0 ? 0x80 : 0);
    v43 = *(_BYTE *)(v1 + 220);
    if ( v43 != -1 )
    {
      v3[404] = v3[404] & 0xFE | (v43 != 0);
      IppHandlePrefixSharingChanged(v3);
    }
    v44 = *(_DWORD *)(v1 + 224);
    if ( v44 != -1 )
    {
      *((_DWORD *)v3 + 252) = v44;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
    }
    v45 = *(_BYTE *)(v1 + 228);
    if ( v45 != -1 )
      v3[404] = v3[404] & 0xEF | (v45 != 0 ? 0x10 : 0);
    v46 = *(_BYTE *)(v1 + 229);
    if ( v46 != -1 )
      v3[404] = v3[404] & 0xDF | (v46 != 0 ? 0x20 : 0);
    v47 = *(_BYTE *)(v1 + 230);
    if ( v47 != -1 )
      v3[404] = v3[404] & 0xBF | (v47 != 0 ? 0x40 : 0);
    v48 = *(_BYTE *)(v1 + 231);
    if ( v48 != -1 )
      v3[404] = v3[404] & 0x7F | (v48 != 0 ? 0x80 : 0);
    v49 = *(_BYTE *)(v1 + 232);
    if ( v49 != -1 )
      v3[405] = v3[405] & 0xFE | (v49 != 0);
    if ( v4 )
    {
      *((_OWORD *)v3 + 59) = v84[0];
      *((_OWORD *)v3 + 60) = v84[1];
      *((_OWORD *)v3 + 61) = v84[2];
    }
    goto LABEL_73;
  }
  if ( (v3[401] & 8) != 0 )
    IppStartRouterDiscovery(v3);
  v40 = 0;
LABEL_73:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v78);
  IppDereferenceInterface(v3);
  result = v40;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
