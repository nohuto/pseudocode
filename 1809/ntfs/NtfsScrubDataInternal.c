/*
 * XREFs of NtfsScrubDataInternal @ 0x1C01ECCC8
 * Callers:
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C003FD60 (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C00476F4 (WPP_SF_qZ.c)
 *     WPP_SF_qiiidiiD @ 0x1C0047934 (WPP_SF_qiiidiiD.c)
 *     WPP_SF_qiiiiDi @ 0x1C0047A64 (WPP_SF_qiiiiDi.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsScrubDsmAction @ 0x1C01ED6EC (NtfsScrubDsmAction.c)
 */

__int64 __fastcall NtfsScrubDataInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 *a8,
        _DEVICE_OBJECT *a9)
{
  PDEVICE_OBJECT v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r12
  __int64 v18; // rsi
  char v19; // r10
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v29; // [rsp+38h] [rbp-120h]
  __int64 v30; // [rsp+38h] [rbp-120h]
  unsigned int v31; // [rsp+40h] [rbp-118h]
  __int64 v32; // [rsp+48h] [rbp-110h]
  signed int v33; // [rsp+60h] [rbp-F8h]
  unsigned int v34; // [rsp+60h] [rbp-F8h]
  char v35; // [rsp+64h] [rbp-F4h]
  char v36; // [rsp+65h] [rbp-F3h]
  __int64 v37; // [rsp+68h] [rbp-F0h]
  int v38; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v39; // [rsp+78h] [rbp-E0h]
  __int64 v40; // [rsp+80h] [rbp-D8h] BYREF
  int v41[2]; // [rsp+88h] [rbp-D0h] BYREF
  int v42[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+98h] [rbp-C0h]
  unsigned __int64 v44; // [rsp+A0h] [rbp-B8h]
  LONGLONG v45; // [rsp+A8h] [rbp-B0h]
  _QWORD v46[2]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v47[19]; // [rsp+C0h] [rbp-98h] BYREF

  v36 = 0;
  *a8 = -1LL;
  *(_DWORD *)a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v35 = 1;
  v13 = *(_DWORD *)(a4 + 496);
  if ( (v13 & 0x10000) != 0 )
    v33 = -1073741202;
  else
    v33 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v33 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 1224213LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1224217LL);
    v33 = -1073741533;
  }
  if ( v33 < 0 )
    goto LABEL_124;
  v37 = *(_QWORD *)(a4 + 176);
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1224237LL);
    v33 = -1073741528;
    goto LABEL_124;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1224248LL);
    v33 = -1073741816;
    goto LABEL_124;
  }
  v14 = *(_DWORD *)(a4 + 184);
  if ( (v14 & 0x20) == 0 )
  {
    memset(v47, 0, 0x58uLL);
    v36 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v47) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1224293,
          v15,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1480012AE65LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1224293LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1224293LL);
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v16 = 1224308LL;
      goto LABEL_34;
    }
    NtfsUpdateScbFromAttribute(a1, a4, v47[0], v15);
    v14 = *(_DWORD *)(a4 + 184);
  }
  if ( (v14 & 8) != 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x27u,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        a4,
        a4 + 248);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v16 = 1224336LL;
    goto LABEL_34;
  }
  v17 = a6;
  if ( a6 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        a4,
        a6);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1224354LL);
    v33 = -1073741811;
    goto LABEL_124;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v18 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  v19 = *(_BYTE *)(v37 + 480);
  v34 = a7;
  v20 = a7 + (a6 << v19);
  v39 = v20;
  v21 = v18
      + *(unsigned int *)(v37 + 356)
      - 1LL
      - (v18 + *(unsigned int *)(v37 + 356) - 1LL) % *(unsigned int *)(v37 + 356);
  v43 = v21;
  if ( v20 >= v21 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x29u,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        a4,
        v20,
        v21);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v16 = 1224402LL;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v16);
    goto LABEL_35;
  }
  v44 = v21 - v20;
  v45 = (v21 - 1) >> v19;
  NtfsPreloadAllocationInternal(a1, a4, 0, a6, v45, 0LL);
  do
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v17, (LONGLONG *)v42, (LONGLONG *)v41, 0LL, 0LL, 0LL, 0LL, v31) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Au,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          a4,
          v17);
      }
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1224471LL;
        goto LABEL_34;
      }
      goto LABEL_35;
    }
    if ( *(_QWORD *)v42 != -1LL )
    {
      v35 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
      v22 = *(_QWORD *)v41 << *(_BYTE *)(v37 + 480);
      if ( v44 < v22 )
        v22 = v44;
      if ( v22 + v39 > v43 )
        v22 = v43 - v39;
      if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v22 >= 0x800000 )
        v22 = 0x800000LL;
      v46[0] = v34 + (*(_QWORD *)v42 << *(_BYTE *)(v37 + 480));
      v46[1] = v22;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v32 = v43;
        v31 = v34;
        v29 = v17;
        WPP_SF_qiiiiDi(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      v33 = NtfsScrubDsmAction(a1, a2, a4, a5, v46, &v40, &v38, v29, v31, v32);
      if ( v33 < 0 )
        goto LABEL_124;
      v23 = *(unsigned int *)(a5 + 112);
      if ( (int)v23 < 0 || *(_QWORD *)(a5 + 128) || *(_QWORD *)(a5 + 120) || v38 )
      {
        v24 = v37;
        v25 = v17 << *(_BYTE *)(v37 + 480);
        if ( *(_QWORD *)(a5 + 136) )
        {
          v26 = *(_QWORD *)(a5 + 144);
          *(_QWORD *)(a5 + 136) = v40 + v25 - v26;
          v25 = v26;
        }
        else
        {
          *(_QWORD *)(a5 + 144) = v25;
          *(_QWORD *)(a5 + 136) = v40;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
LABEL_104:
          v27 = v39 + v40;
          v39 = v27;
          if ( v27 < v43 )
          {
            *a8 = v27 >> *(_BYTE *)(v24 + 480);
            v12 = a9;
            *(_DWORD *)a9 = v27 & *(_DWORD *)(v24 + 472);
            v33 = 0;
            goto LABEL_124;
          }
          *a8 = -1LL;
          *(_DWORD *)a9 = 0;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1224647LL;
            goto LABEL_34;
          }
          goto LABEL_35;
        }
        LODWORD(v30) = v23;
        WPP_SF_qiiidiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v25,
          v23,
          a4,
          v17,
          v25,
          v40,
          v30,
          *(_QWORD *)(a5 + 128),
          *(_QWORD *)(a5 + 120),
          v38);
      }
      v24 = v37;
      goto LABEL_104;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Bu,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        a4,
        v17,
        *(_QWORD *)v41);
    }
    v17 += *(_QWORD *)v41;
    v39 += (*(_QWORD *)v41 << *(_BYTE *)(v37 + 480)) - v34;
    v34 = 0;
  }
  while ( v17 <= v45 );
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x2Cu,
      (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
      a4,
      v17);
  }
  if ( NtfsStatusDebugFlags )
  {
    v16 = 1224513LL;
    goto LABEL_34;
  }
LABEL_35:
  v33 = -1073741807;
LABEL_124:
  if ( v36 )
    NtfsCleanupAttributeContext((__int64)v12, v47);
  if ( v35 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags && v33 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 1224669LL);
  return (unsigned int)v33;
}
