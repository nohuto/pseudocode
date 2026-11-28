/*
 * XREFs of NtfsScrubDataInternal @ 0x1C01FFD4C
 * Callers:
 *     NtfsScrubData @ 0x1C01FEB94 (NtfsScrubData.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C0041D3C (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C0047D7C (WPP_SF_qZ.c)
 *     WPP_SF_qiiidiiD @ 0x1C0047FBC (WPP_SF_qiiidiiD.c)
 *     WPP_SF_qiiiiDi @ 0x1C00480EC (WPP_SF_qiiiiDi.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsScrubDsmAction @ 0x1C0200778 (NtfsScrubDsmAction.c)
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
  int v13; // eax
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r12
  __int64 v19; // rsi
  char v20; // r9
  __int64 v21; // r13
  __int64 v22; // r8
  unsigned __int64 v23; // r8
  __int64 v24; // r8
  char v25; // cl
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v30; // [rsp+38h] [rbp-120h]
  __int64 v31; // [rsp+38h] [rbp-120h]
  unsigned int v32; // [rsp+40h] [rbp-118h]
  __int64 v33; // [rsp+48h] [rbp-110h]
  signed int v34; // [rsp+60h] [rbp-F8h]
  unsigned int v35; // [rsp+60h] [rbp-F8h]
  char v36; // [rsp+64h] [rbp-F4h]
  char v37; // [rsp+65h] [rbp-F3h]
  __int64 v38; // [rsp+68h] [rbp-F0h]
  int v39; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+78h] [rbp-E0h] BYREF
  int v41[2]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v42; // [rsp+88h] [rbp-D0h]
  int v43[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+98h] [rbp-C0h]
  __int64 v45; // [rsp+A0h] [rbp-B8h] BYREF
  unsigned __int64 v46; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v47; // [rsp+B0h] [rbp-A8h]
  LONGLONG v48; // [rsp+B8h] [rbp-A0h]
  __int64 v49[19]; // [rsp+C0h] [rbp-98h] BYREF

  memset(v49, 0, 0x58uLL);
  v37 = 0;
  v45 = 0LL;
  v46 = 0LL;
  *a8 = -1LL;
  *(_DWORD *)a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v36 = 1;
  v13 = *(_DWORD *)(a4 + 496);
  if ( (v13 & 0x10000) != 0 )
    v34 = -1073741202;
  else
    v34 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v34 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v34, 1213242LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1213246LL);
    v34 = -1073741533;
  }
  if ( v34 >= 0 )
  {
    v14 = *(_QWORD *)(a4 + 176);
    v38 = v14;
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1213266LL);
      v34 = -1073741528;
      goto LABEL_123;
    }
    if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1213277LL);
      v34 = -1073741816;
      goto LABEL_123;
    }
    v15 = *(_DWORD *)(a4 + 184);
    if ( (v15 & 0x20) == 0 )
    {
      v37 = 1;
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
            1213322,
            v16,
            (int *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_QWORD *)(a4 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1480012838ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1213322LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1213322LL);
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qZ(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Du,
            (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
            a4,
            a4 + 248);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v17 = 1213337LL;
        goto LABEL_34;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v49[0]);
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
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Eu,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v17 = 1213365LL;
      goto LABEL_34;
    }
    v18 = a6;
    if ( a6 >= 0 )
    {
      FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
      v19 = *(_QWORD *)(a4 + 40);
      FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
      v20 = *(_BYTE *)(v14 + 488);
      v35 = a7;
      v21 = a7 + (a6 << v20);
      v42 = v21;
      v22 = v19
          + *(unsigned int *)(v38 + 364)
          - 1LL
          - (v19 + *(unsigned int *)(v38 + 364) - 1LL) % *(unsigned int *)(v38 + 364);
      v44 = v22;
      if ( v21 < v22 )
      {
        v47 = v22 - v21;
        v48 = (v22 - 1) >> v20;
        NtfsPreloadAllocationInternal(a1, a4, 0, a6, v48, 0LL);
        while ( 1 )
        {
          if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                  a4 + 384,
                  v18,
                  (LONGLONG *)v43,
                  (LONGLONG *)v41,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  v32) )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x21u,
                (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
                a4,
                v18);
            }
            if ( NtfsStatusDebugFlags )
            {
              v17 = 1213500LL;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
          if ( *(_QWORD *)v43 != -1LL )
            break;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x22u,
              (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
              a4,
              v18,
              *(_QWORD *)v41);
          }
          v18 += *(_QWORD *)v41;
          v21 += (*(_QWORD *)v41 << *(_BYTE *)(v38 + 488)) - v35;
          v42 = v21;
          v35 = 0;
          if ( v18 > v48 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x23u,
                (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
                a4,
                v18);
            }
            if ( NtfsStatusDebugFlags )
            {
              v17 = 1213542LL;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
        }
        v36 = 0;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
        v23 = *(_QWORD *)v41 << *(_BYTE *)(v38 + 488);
        if ( v47 < v23 )
          v23 = v47;
        if ( v23 + v21 > v44 )
          v23 = v44 - v21;
        if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v23 >= 0x800000 )
          v23 = 0x800000LL;
        v45 = v35 + (*(_QWORD *)v43 << *(_BYTE *)(v38 + 488));
        v46 = v23;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v33 = v44;
          v32 = v35;
          v30 = v18;
          WPP_SF_qiiiiDi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v34 = NtfsScrubDsmAction(a1, a2, a4, a5, &v45, &v40, &v39, v30, v32, v33);
        if ( v34 < 0 )
          goto LABEL_123;
        v24 = *(unsigned int *)(a5 + 112);
        if ( (int)v24 < 0 || *(_QWORD *)(a5 + 128) || *(_QWORD *)(a5 + 120) || v39 )
        {
          v25 = *(_BYTE *)(v38 + 488);
          if ( *(_QWORD *)(a5 + 136) )
          {
            v26 = *(_QWORD *)(a5 + 144);
            v27 = v40 + (v18 << v25) - v26;
          }
          else
          {
            v26 = v18 << v25;
            *(_QWORD *)(a5 + 144) = v18 << v25;
            v27 = v40;
          }
          *(_QWORD *)(a5 + 136) = v27;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v31) = v24;
            WPP_SF_qiiidiiD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v26,
              v24,
              a4,
              v18,
              v26,
              v40,
              v31,
              *(_QWORD *)(a5 + 128),
              *(_QWORD *)(a5 + 120),
              v39);
          }
        }
        v28 = v42 + v40;
        v42 = v28;
        if ( v28 < v44 )
        {
          *a8 = v28 >> *(_BYTE *)(v38 + 488);
          v12 = a9;
          *(_DWORD *)a9 = v28 & *(_DWORD *)(v38 + 480);
          v34 = 0;
          goto LABEL_123;
        }
        *a8 = -1LL;
        *(_DWORD *)a9 = 0;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 1213676LL;
          goto LABEL_34;
        }
        goto LABEL_35;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x20u,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          a4,
          v21,
          v22);
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_35:
        v34 = -1073741807;
        goto LABEL_123;
      }
      v17 = 1213431LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v17);
      goto LABEL_35;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Fu,
        (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
        a4,
        a6);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1213383LL);
    v34 = -1073741811;
  }
LABEL_123:
  if ( v37 )
    NtfsCleanupAttributeContext((__int64)v12, v49);
  if ( v36 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags && v34 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v34, 1213698LL);
  return (unsigned int)v34;
}
