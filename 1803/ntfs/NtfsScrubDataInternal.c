/*
 * XREFs of NtfsScrubDataInternal @ 0x1C01CDAEC
 * Callers:
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qq @ 0x1C003D194 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C003D2C8 (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C0043534 (WPP_SF_qZ.c)
 *     WPP_SF_qi @ 0x1C0043780 (WPP_SF_qi.c)
 *     WPP_SF_qxxxdxxD @ 0x1C0043AC8 (WPP_SF_qxxxdxxD.c)
 *     WPP_SF_qxxxxDx @ 0x1C0043BF8 (WPP_SF_qxxxxDx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsScrubDsmAction @ 0x1C01CE4E0 (NtfsScrubDsmAction.c)
 */

__int64 __fastcall NtfsScrubDataInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        LONGLONG a6,
        unsigned int a7,
        __int64 *a8,
        _DEVICE_OBJECT *a9)
{
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r12
  __int64 v20; // rsi
  char v21; // r10
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v31; // [rsp+38h] [rbp-120h]
  __int64 v32; // [rsp+38h] [rbp-120h]
  unsigned int v33; // [rsp+40h] [rbp-118h]
  __int64 v34; // [rsp+48h] [rbp-110h]
  signed int v35; // [rsp+60h] [rbp-F8h]
  unsigned int v36; // [rsp+60h] [rbp-F8h]
  char v37; // [rsp+64h] [rbp-F4h]
  char v38; // [rsp+65h] [rbp-F3h]
  __int64 v39; // [rsp+68h] [rbp-F0h]
  int v40; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v41; // [rsp+78h] [rbp-E0h]
  __int64 v42; // [rsp+80h] [rbp-D8h] BYREF
  int v43[2]; // [rsp+88h] [rbp-D0h] BYREF
  int v44[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+98h] [rbp-C0h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-B8h]
  __int64 v47; // [rsp+A8h] [rbp-B0h]
  _QWORD v48[2]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v49[19]; // [rsp+C0h] [rbp-98h] BYREF

  v38 = 0;
  *a8 = -1LL;
  *(_DWORD *)a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v37 = 1;
  v14 = *(_DWORD *)(a4 + 496);
  if ( (v14 & 0x10000) != 0 )
    v35 = -1073741202;
  else
    v35 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, 1222988LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1222992LL);
    v35 = -1073741533;
  }
  if ( v35 < 0 )
    goto LABEL_124;
  v39 = *(_QWORD *)(a4 + 176);
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1223012LL);
    v35 = -1073741528;
    goto LABEL_124;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1223023LL);
    v35 = -1073741816;
    goto LABEL_124;
  }
  v15 = *(_DWORD *)(a4 + 184);
  if ( (v15 & 0x20) == 0 )
  {
    memset(v49, 0, 0x58uLL);
    v38 = 1;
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
            (__int64)v49) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1223068,
          v17,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1480012A99CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1223068LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1223068LL);
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qZ(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, v16, a4, a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v18 = 1223083LL;
      goto LABEL_34;
    }
    NtfsUpdateScbFromAttribute(a1, a4, v49[0], v17);
    v15 = *(_DWORD *)(a4 + 184);
  }
  if ( (v15 & 8) != 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qZ(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x23u, v13, a4, a4 + 248);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v18 = 1223111LL;
    goto LABEL_34;
  }
  v19 = a6;
  if ( a6 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1223129LL);
    v35 = -1073741811;
    goto LABEL_124;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v20 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  v21 = *(_BYTE *)(v39 + 480);
  v36 = a7;
  v22 = a7 + (a6 << v21);
  v41 = v22;
  v23 = v20
      + *(unsigned int *)(v39 + 356)
      - 1LL
      - (v20 + *(unsigned int *)(v39 + 356) - 1LL) % *(unsigned int *)(v39 + 356);
  v45 = v23;
  if ( v22 >= v23 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
        a4,
        v22,
        v23);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v18 = 1223177LL;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v18);
    goto LABEL_35;
  }
  v46 = v23 - v22;
  v47 = (v23 - 1) >> v21;
  NtfsPreloadAllocation(a1, a4, a6, v47);
  do
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v19, (LONGLONG *)v44, (LONGLONG *)v43, 0LL, 0LL, 0LL, 0LL) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
          a4,
          v19);
      }
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1223246LL;
        goto LABEL_34;
      }
      goto LABEL_35;
    }
    if ( *(_QWORD *)v44 != -1LL )
    {
      v37 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
      v24 = *(_QWORD *)v43 << *(_BYTE *)(v39 + 480);
      if ( v46 < v24 )
        v24 = v46;
      if ( v24 + v41 > v45 )
        v24 = v45 - v41;
      if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v24 >= 0x800000 )
        v24 = 0x800000LL;
      v48[0] = v36 + (*(_QWORD *)v44 << *(_BYTE *)(v39 + 480));
      v48[1] = v24;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v34 = v45;
        v33 = v36;
        v31 = v19;
        WPP_SF_qxxxxDx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      v35 = NtfsScrubDsmAction(a1, a2, a4, a5, v48, &v42, &v40, v31, v33, v34);
      if ( v35 < 0 )
        goto LABEL_124;
      v25 = *(unsigned int *)(a5 + 112);
      if ( (int)v25 < 0 || *(_QWORD *)(a5 + 128) || *(_QWORD *)(a5 + 120) || v40 )
      {
        v26 = v39;
        v27 = v19 << *(_BYTE *)(v39 + 480);
        if ( *(_QWORD *)(a5 + 136) )
        {
          v28 = *(_QWORD *)(a5 + 144);
          *(_QWORD *)(a5 + 136) = v42 + v27 - v28;
          v27 = v28;
        }
        else
        {
          *(_QWORD *)(a5 + 144) = v27;
          *(_QWORD *)(a5 + 136) = v42;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
LABEL_104:
          v29 = v41 + v42;
          v41 = v29;
          if ( v29 < v45 )
          {
            *a8 = v29 >> *(_BYTE *)(v26 + 480);
            v12 = a9;
            *(_DWORD *)a9 = v29 & *(_DWORD *)(v26 + 472);
            v35 = 0;
            goto LABEL_124;
          }
          *a8 = -1LL;
          *(_DWORD *)a9 = 0;
          if ( NtfsStatusDebugFlags )
          {
            v18 = 1223422LL;
            goto LABEL_34;
          }
          goto LABEL_35;
        }
        LODWORD(v32) = v25;
        WPP_SF_qxxxdxxD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v27,
          v25,
          a4,
          v19,
          v27,
          v42,
          v32,
          *(_QWORD *)(a5 + 128),
          *(_QWORD *)(a5 + 120),
          v40);
      }
      v26 = v39;
      goto LABEL_104;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x27u,
        (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
        a4,
        v19,
        *(_QWORD *)v43);
    }
    v19 += *(_QWORD *)v43;
    v41 += (*(_QWORD *)v43 << *(_BYTE *)(v39 + 480)) - v36;
    v36 = 0;
  }
  while ( v19 <= v47 );
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x28u,
      (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
      a4,
      v19);
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1223288LL;
    goto LABEL_34;
  }
LABEL_35:
  v35 = -1073741807;
LABEL_124:
  if ( v38 )
    NtfsCleanupAttributeContext((__int64)v12, v49);
  if ( v37 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, 1223444LL);
  return (unsigned int)v35;
}
