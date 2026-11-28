/*
 * XREFs of TxfInitializeTopsStream @ 0x1C01865A4
 * Callers:
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C001318C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C004A930 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C005D8C0 (WPP_SF_sq_guid_s.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2224 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C0236B40 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  unsigned __int8 v6; // r13
  char v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int i; // ecx
  int v14; // ecx
  __int64 v15; // rdi
  unsigned int v16; // eax
  int v17; // r9d
  _QWORD *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 *v21; // rdi
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rdi
  LARGE_INTEGER *v25; // rsi
  int v26; // eax
  int v27; // r9d
  __int64 v28; // r8
  __int64 v29; // rax
  PVOID PoolWithTag; // rax
  _DWORD *v31; // rax
  void *v32; // rdx
  size_t v33; // r9
  size_t v34; // r8
  PVOID v35; // rax
  int v36; // eax
  int v37; // edx
  struct _CC_FILE_SIZES *v38; // rdi
  PFILE_OBJECT *v39; // r13
  __int64 v40; // rcx
  LARGE_INTEGER v41; // rax
  __int64 v42; // rdi
  LARGE_INTEGER v43; // rax
  __int64 v44; // rdi
  LARGE_INTEGER *v45; // r13
  DWORD LowPart; // edx
  __int64 v47; // rcx
  char v48; // al
  char v49; // al
  __int64 v50; // rdi
  __int16 v51; // dx
  _QWORD *v52; // r9
  __int16 v53; // ax
  _WORD *v54; // rcx
  char *v55; // rdx
  __int64 v56; // r12
  _QWORD *v57; // rcx
  int v58; // edi
  int v59; // edi
  __int64 v60; // r8
  __int64 v61; // r9
  int v62; // edi
  signed __int64 v63; // rcx
  signed __int64 *v64; // r8
  signed __int64 *v65; // r10
  signed __int64 v66; // rax
  signed __int64 v67; // rdi
  bool v68; // zf
  signed __int64 v69; // r9
  LARGE_INTEGER *v70; // r9
  signed __int64 QuadPart; // r10
  LARGE_INTEGER v72; // rcx
  unsigned __int64 v73; // rax
  NTSTATUS Status; // edx
  const char *v75; // rdx
  __int64 v76; // rcx
  unsigned int v77; // eax
  __int64 v78; // rdx
  unsigned int j; // eax
  __int64 v80; // rdx
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-258h]
  PLARGE_INTEGER Timeouta; // [rsp+88h] [rbp-258h]
  char v83[8]; // [rsp+A0h] [rbp-240h]
  char v84[8]; // [rsp+A0h] [rbp-240h]
  char v85; // [rsp+D8h] [rbp-208h]
  char v86; // [rsp+D9h] [rbp-207h]
  int v87[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v88; // [rsp+E8h] [rbp-1F8h]
  unsigned __int16 *v89; // [rsp+F0h] [rbp-1F0h] BYREF
  unsigned int v90; // [rsp+F8h] [rbp-1E8h]
  char v91; // [rsp+FCh] [rbp-1E4h]
  PVOID Bcb; // [rsp+100h] [rbp-1E0h] BYREF
  LARGE_INTEGER *v93; // [rsp+108h] [rbp-1D8h]
  __int64 v94; // [rsp+110h] [rbp-1D0h]
  size_t Size; // [rsp+118h] [rbp-1C8h]
  unsigned int v96; // [rsp+120h] [rbp-1C0h]
  int v97; // [rsp+124h] [rbp-1BCh] BYREF
  __int64 v98; // [rsp+128h] [rbp-1B8h]
  unsigned __int64 v99; // [rsp+130h] [rbp-1B0h]
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-1A8h] BYREF
  __int64 v101; // [rsp+140h] [rbp-1A0h]
  __int64 v102; // [rsp+148h] [rbp-198h]
  LARGE_INTEGER StartOffset; // [rsp+150h] [rbp-190h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+158h] [rbp-188h] BYREF
  UNICODE_STRING v105; // [rsp+160h] [rbp-180h] BYREF
  size_t v106; // [rsp+170h] [rbp-170h]
  _DWORD *v107; // [rsp+178h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-160h] BYREF
  int v109[26]; // [rsp+198h] [rbp-148h] BYREF
  _DWORD *v110; // [rsp+200h] [rbp-E0h]
  __int16 v111; // [rsp+208h] [rbp-D8h]
  __int16 v112; // [rsp+20Ah] [rbp-D6h]
  _QWORD *v113; // [rsp+210h] [rbp-D0h]
  UNICODE_STRING v114; // [rsp+218h] [rbp-C8h] BYREF
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v116[14]; // [rsp+238h] [rbp-A8h] BYREF

  v91 = a3;
  v107 = a1;
  v102 = a2 + 280;
  v6 = 0;
  *(_QWORD *)v87 = 0LL;
  *(_QWORD *)&v105.Length = 393220LL;
  v105.Buffer = (PWCH)L"$T";
  Bcb = 0LL;
  v7 = 0;
  v88 = 0;
  v114 = 0LL;
  v97 = 0;
  v89 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v109, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6296) )
  {
    v9 = *(_QWORD *)(v8 + 6288);
    v98 = v9;
    if ( !v9 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 96);
    v98 = v9;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v9, 0);
  v90 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v9, (__int64)&NtfsTopsName, 0LL, v87);
  if ( v90 )
  {
    v58 = v90;
    if ( NtfsStatusDebugFlags
      && (((v90 - 294) & 0xFFFFFFFA) != 0 || v90 == 295)
      && v90 < 0xFFFFFFED
      && v90 != -1073741608
      && v90 != -1073741802
      && v90 + 2147483643 > 1
      && v90 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v90, 3343502LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v58, 0, *(_QWORD *)(v98 + 168), 3343502LL);
  }
  if ( *(_QWORD *)v87 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v87, 0);
    *(_QWORD *)v87 = 0LL;
  }
  v10 = NtfsInitializeFileInDirectory((int)a1, v9, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v87 = v10;
  if ( v10 )
  {
    v85 = 0;
  }
  else
  {
    v6 = 1;
    v85 = 1;
    if ( (a1[107] & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[4] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343563LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343563LL);
    }
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[4] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343582LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343582LL);
    }
    v10 = NtfsInitializeFileInDirectory((int)a1, v9, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v87 = v10;
  }
  if ( *(_QWORD *)(v10 + 112) )
  {
    v88 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb((__int64)a1, v10, 1);
    v88 = 1;
    v10 = *(_QWORD *)v87;
    if ( a1 )
    {
      v96 = 0;
      for ( i = 0; ; ++i )
      {
        v96 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == v10 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v14 = *(_DWORD *)(v10 + 176);
  if ( (v14 & 0x4000) != 0 || (v14 & 0x800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[4] & 0x100000) == 0) )
    {
      v75 = "encrypted";
      if ( (*(_DWORD *)(v10 + 176) & 0x4000) == 0 )
        v75 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v75, v11, v12, a2, a2 + 672, (__int64)v75);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343640LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343640LL);
  }
  *(_DWORD *)(v10 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v87 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v87, 0LL);
  if ( !v6 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(__int64 *)v87,
            (_DWORD *)(*(_QWORD *)v87 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v109) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343738LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3343738LL);
    }
    if ( **(_DWORD **)v109 != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343725LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3343725LL);
    }
    if ( (*(_BYTE *)(*(_QWORD *)&v109[2] + 22LL) & 0xA) != 0
      || (*(_QWORD *)&v109[10]
        ? (*(_DWORD *)v83 = 0,
           v48 = NtfsLookupExternalAttribute(
                   (__int64)a1,
                   *(__int64 *)v87,
                   0x30u,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   *(size_t *)v83,
                   (__int64)v109))
        : (v48 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v87, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v109)),
          !v48) )
    {
LABEL_147:
      v7 = 1;
    }
    else
    {
      while ( 1 )
      {
        if ( *(_QWORD *)&v109[10] )
        {
          *(_DWORD *)v84 = 0;
          v49 = NtfsLookupExternalAttribute(
                  (__int64)a1,
                  *(__int64 *)v87,
                  0,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  *(size_t *)v84,
                  (__int64)v109);
        }
        else
        {
          v49 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v87, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v109);
        }
        if ( !v49 )
          break;
        v50 = *(_QWORD *)v109;
        v51 = *(unsigned __int8 *)(*(_QWORD *)v109 + 9LL);
        v47 = *(unsigned __int8 *)(*(_QWORD *)v109 + 9LL);
        LOWORD(v47) = 2 * v47;
        v111 = v47;
        v112 = v47;
        v52 = (_QWORD *)(*(_QWORD *)v109 + *(unsigned __int16 *)(*(_QWORD *)v109 + 10LL));
        v113 = v52;
        if ( **(_DWORD **)v109 != 256 || (_WORD)v47 != 18 )
          goto LABEL_334;
        v47 = *v52 - 0x46005800540024LL;
        if ( *v52 == 0x46005800540024LL )
        {
          v47 = v52[1] - 0x5400410044005FLL;
          if ( v52[1] == 0x5400410044005FLL )
            v47 = *((unsigned __int16 *)v52 + 8) - 65LL;
        }
        if ( !v47 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfTxfDir.c",
              1459,
              "Status",
              -1072103418);
        }
        else
        {
LABEL_334:
          if ( **(_DWORD **)v109 != 128
            || (_BYTE)v51 && (v51 != v105.Length >> 1 || memcmp(v52, v105.Buffer, v105.Length)) )
          {
            goto LABEL_147;
          }
          v53 = *(_WORD *)(v50 + 12);
          v47 = 16639LL;
          if ( (v53 & 0x40FF) != 0 )
            goto LABEL_147;
          if ( !*(_BYTE *)(v50 + 8) || !*(_QWORD *)(v50 + 16) )
          {
            v47 = 49407LL;
            if ( (v53 & 0xC0FF) != 0 )
              goto LABEL_147;
          }
        }
      }
    }
    NtfsCleanupAttributeContext(v47, v109);
    if ( v7 )
    {
      *(_DWORD *)(*(_QWORD *)v87 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343882LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3343882LL);
    }
  }
  memset(v109, 0, 0x58uLL);
  v114.Length = 0;
  LODWORD(Size) = 2 * (v6 ^ 1);
  v15 = v102 + 8;
  v16 = NtOfsCreateAttributeEx((__int64)a1, *(__int64 *)v87, &v114, 0x80u, Size, 1, (PSLIST_ENTRY *)(v102 + 8));
  v90 = v16;
  if ( v16 )
  {
    if ( !v6 && v16 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343937LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3343937LL);
    }
    v59 = v90;
    if ( NtfsStatusDebugFlags
      && (((v90 - 294) & 0xFFFFFFFA) != 0 || v90 == 295)
      && v90 < 0xFFFFFFED
      && v90 != -1073741608
      && v90 != -1073741802
      && v90 + 2147483643 > 1
      && v90 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v90, 3343942LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v59, 0, v87[0], 3343942LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)v15 + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)v15 + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)v15 + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v109)
    && (*(_DWORD *)(*(_QWORD *)v15 + 496LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343952,
      v17,
      *(_QWORD *)(*(_QWORD *)v15 + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)v15 + 168LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330650LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3343952LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v15 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v15 + 168LL),
      3343952LL);
  }
  NtfsMapAttributeValue((__int64)a1, v87[0], (PVOID *)&v89, &v97, &Bcb, v109);
  if ( v6 )
  {
    memset(v116, 0, 0x64uLL);
    v18 = v116;
    v89 = (unsigned __int16 *)v116;
    if ( *(_QWORD *)&v109[4] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v18 = v89;
      }
    }
    else
    {
      *(_QWORD *)&v109[4] = Bcb;
      Bcb = 0LL;
    }
    memset(v18, 0, 0x64uLL);
    *v89 = 10;
    v89[1] = 100;
    *((_DWORD *)v89 + 20) = -1;
    *((_DWORD *)v89 + 21) = -1;
    *((_DWORD *)v89 + 22) = -1;
    v89[48] = -1;
    v89[49] = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        v19,
        v20,
        (__int64)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
        v60,
        v61,
        (__int64)Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
    }
    *((_DWORD *)v89 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v89 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue((__int64)a1, *(__int64 *)v87, 0, (char *)v89, v89[1], 1, 1u, 0, 0, (__int64 *)v109);
    v21 = (__int64 *)(a2 + 288);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 288) + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v21 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v21, *(__int64 *)v109);
    v6 = v85;
  }
  else
  {
    v54 = v89;
    v55 = (char *)(v89 + 4);
    v56 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v89 + 4);
    if ( v91 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v55, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v56);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344039LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3344039LL);
      }
    }
    else
    {
      if ( v97 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v56);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344014LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3344014LL);
      }
      if ( *v54 != 10 || v54[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v56);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343999LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3343999LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v57 = v89;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v89 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v57[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v89 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v89 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v89 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v22 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v89 + 1) != (_DWORD)v22 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          v56);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344112LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3344112LL);
    }
  }
  v86 = 0;
  NtfsCleanupAttributeContext(v22, v109);
  memset(v109, 0, 0x58uLL);
  v23 = NtOfsCreateAttributeEx((__int64)a1, *(__int64 *)v87, &v105, 0x80u, Size, 1, (PSLIST_ENTRY *)(a2 + 280));
  v90 = v23;
  if ( v23 )
  {
    if ( !v6 && v23 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344253LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v87[0], 3344253LL);
    }
    v62 = v90;
    if ( NtfsStatusDebugFlags
      && (((v90 - 294) & 0xFFFFFFFA) != 0 || v90 == 295)
      && v90 < 0xFFFFFFED
      && v90 != -1073741608
      && v90 != -1073741802
      && v90 + 2147483643 > 1
      && v90 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v90, 3344258LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v62, 0, v87[0], 3344258LL);
  }
  v24 = *(_QWORD *)(a2 + 280);
  v101 = v24;
  v25 = (LARGE_INTEGER *)v24;
  v93 = (LARGE_INTEGER *)v24;
  v26 = *(_DWORD *)(v24 + 184);
  if ( (v26 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v24, 0LL);
    v26 = *(_DWORD *)(v24 + 184);
  }
  if ( (v26 & 8) != 0 )
  {
    v86 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v24 + 168),
            (_DWORD *)(*(_QWORD *)(v24 + 168) + 8LL),
            *(_DWORD *)(v24 + 240),
            (PCUNICODE_STRING)(v24 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v109)
      && (*(_DWORD *)(v24 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        3344287,
        v27,
        *(_QWORD *)(v24 + 168) + 8LL,
        *(_QWORD *)(v24 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3344287LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v24 + 168) + 8, *(_QWORD *)(v24 + 168), 3344287LL);
    }
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v87, *(__int64 *)v109, 1, v109);
  }
  NtfsPreloadAllocationInternal((__int64)a1, v24, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v102 = v24 + 24;
  v28 = *(_QWORD *)(v24 + 24);
  if ( v28 < 0x100000 )
  {
    v29 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v24,
      (v28 + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488),
      ((*(unsigned int *)(v29 + 480) + 0x100000LL) >> *(_BYTE *)(v29 + 488))
    - ((v28 + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488)),
      0,
      0LL);
    v28 = *(_QWORD *)(v24 + 24);
  }
  v99 = ((v28 + 4095) / 4096) & 0xFFFFFFF8LL;
  v109[24] = ((v28 + 4095) / 4096) & 0xFFFFFFF8;
  Size = v99 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v99 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v31 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x62547854u);
  v32 = v31;
  *(_QWORD *)(a2 + 328) = v31;
  v33 = Size;
  v110 = v31;
  v34 = Size >> 2;
  v106 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v31 & 4) != 0 )
    {
      *v31 = -1;
      v106 = --v34;
      if ( !v34 )
        goto LABEL_44;
      v32 = v31 + 1;
      v110 = v31 + 1;
    }
    memset(v32, 0xFFu, 8 * (v34 >> 1));
    if ( (v34 & 1) != 0 )
      *((_DWORD *)v32 + v34 - 1) = -1;
  }
LABEL_44:
  v35 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v33, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v35;
  memset(v35, 0, Size);
  v36 = v99;
  *(_DWORD *)(a2 + 304) = v99;
  *(_DWORD *)(a2 + 320) = v36;
  *(_DWORD *)(a2 + 336) = v36;
  *(_DWORD *)(a2 + 300) = v36;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream((__int64)a1, v24, 0, 8, 0LL, 0LL);
  v99 = v24 + 264;
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v24 + 264), 0, 1u);
  v37 = *(_DWORD *)(v24 + 184);
  if ( (v37 & 0x20000) != 0 )
  {
    v63 = *(_QWORD *)v102;
    if ( *(_QWORD *)(v24 + 32) < *(_QWORD *)v102 )
    {
      v64 = (signed __int64 *)(v24 + 448);
      if ( v63 >= *(_QWORD *)(v24 + 448) )
        v63 = *(_QWORD *)(v24 + 448);
      v65 = (signed __int64 *)(v24 + 40);
      v66 = *(_QWORD *)(v24 + 40);
      if ( v63 > v66 )
      {
        if ( (v37 & 0x200) != 0 )
        {
          v37 = *(_DWORD *)(v24 + 184);
          v66 = *(_QWORD *)(v24 + 40);
          v25 = v93;
          v6 = v85;
        }
        if ( (v37 & 0x20000) == 0 )
          goto LABEL_269;
        v67 = *v64;
        if ( *v64 >= v63 )
        {
          if ( v66 <= v63 )
          {
LABEL_269:
            *v65 = v63;
            goto LABEL_45;
          }
          if ( *(_QWORD *)(v25[34].QuadPart + 16) && v63 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v69 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v69 < v67 )
            {
              if ( (v37 & 0x200) != 0 )
              {
                v25 = v93;
                v6 = v85;
              }
              *v64 = v69;
            }
            goto LABEL_269;
          }
          if ( (v37 & 0x200) == 0 )
          {
LABEL_268:
            *v64 = v63;
            goto LABEL_269;
          }
          v68 = v67 == v63;
        }
        else
        {
          v68 = (v37 & 0x200) == 0;
        }
        if ( !v68 )
        {
          v25 = v93;
          v6 = v85;
        }
        goto LABEL_268;
      }
    }
  }
LABEL_45:
  v38 = (struct _CC_FILE_SIZES *)v102;
  v25[4] = *(LARGE_INTEGER *)v102;
  NtfsWriteFileSizes((__int64)a1, (__int64)v25, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v6 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v39 = (PFILE_OBJECT *)v99;
  NtfsSetCcFileSizes(*(_FILE_OBJECT **)v99, (__int64)v25, v38);
  v41 = v25[5];
  if ( v41.QuadPart != v25[4].QuadPart )
  {
    FileOffset = v25[5];
    v42 = v25[4].QuadPart - 1;
    v94 = v42;
    StartOffset = v41;
    while ( v41.QuadPart <= v42 )
    {
      v43.QuadPart = v41.QuadPart + 4095;
      EndOffset = v43;
      if ( v43.QuadPart > v42 )
        v43.QuadPart = v42;
      EndOffset = v43;
      CcZeroData(*v39, &StartOffset, &EndOffset, 1u);
      v41.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    v44 = v42 + 1;
    v94 = v44;
    v45 = v25 + 18;
    v99 = (unsigned __int64)&v25[13];
    FsRtlAcquireHeaderMutex(&v25[13], &v25[18]);
    LowPart = v25[23].LowPart;
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = *(_DWORD *)(v101 + 184);
      v25 = v93;
      LODWORD(v44) = v94;
    }
    if ( (LowPart & 0x20000) == 0 )
      goto LABEL_56;
    v70 = v25 + 56;
    QuadPart = v25[56].QuadPart;
    v72 = v25[4];
    if ( QuadPart < v72.QuadPart )
    {
      if ( (LowPart & 0x200) != 0 )
      {
        v72 = *(LARGE_INTEGER *)(v101 + 32);
        v25 = v93;
        LODWORD(v44) = v94;
      }
      *v70 = v72;
      goto LABEL_56;
    }
    if ( v25[5].QuadPart > v72.QuadPart )
    {
      if ( !*(_QWORD *)(v25[34].QuadPart + 16) || v72.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
        v73 = v25[4].QuadPart;
        if ( (LowPart & 0x200) != 0 && QuadPart != v72.QuadPart )
        {
          v73 = *(_QWORD *)(v101 + 32);
          LODWORD(v44) = v94;
          v25 = v93;
        }
        goto LABEL_284;
      }
      if ( (__int64)((v72.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < QuadPart )
      {
        if ( (LowPart & 0x200) != 0 )
        {
          v72 = *(LARGE_INTEGER *)(v101 + 32);
          v25 = v93;
          LODWORD(v44) = v94;
        }
        v73 = (v72.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_284:
        v70->QuadPart = v73;
      }
    }
LABEL_56:
    v25[5] = v25[4];
    FsRtlReleaseHeaderMutex(v99, v45);
    CcFlushCache((PSECTION_OBJECT_POINTERS)(v25[34].QuadPart + 16), &FileOffset, v44 - FileOffset.LowPart, &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != -1073741608
        && IoStatus.Status != -1073741802
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3344484LL);
        Status = IoStatus.Status;
      }
      NtfsRaiseStatusInternal((__int64)a1, Status, v93[21].QuadPart + 8, v93[21].QuadPart, 3344484LL);
    }
    NtfsWriteFileSizes((__int64)a1, (__int64)v25, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v87 + 312LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v40 = *(_QWORD *)(*(_QWORD *)v87 + 312LL);
    if ( v40 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v40 + 36));
      v40 = *(_QWORD *)(*(_QWORD *)v87 + 312LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v87 + 312LL));
    }
    *(_QWORD *)(*(_QWORD *)v87 + 312LL) = a2;
  }
  if ( v88 )
  {
    if ( a1 && a1[6] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v40 = j;
        v80 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v80 || v80 == *(_QWORD *)v87 )
        {
          *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v87;
          break;
        }
      }
    }
    else
    {
      v76 = *(_QWORD *)v87;
      if ( **(_WORD **)v87 != 1794 )
        v76 = *(_QWORD *)(*(_QWORD *)v87 + 168LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v76 + 112));
      if ( a1 )
      {
        v77 = 0;
        v78 = *(_QWORD *)v87;
        while ( v77 < 2 )
        {
          v40 = v77;
          if ( *(_QWORD *)&a1[2 * v77 + 10] == v78 )
            *(_QWORD *)&a1[2 * v77 + 10] = 0LL;
          ++v77;
        }
      }
    }
  }
  if ( v86 )
    NtfsCleanupAttributeContext(v40, v109);
  if ( Bcb )
    CcUnpinData(Bcb);
}
