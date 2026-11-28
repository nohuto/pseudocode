/*
 * XREFs of TxfInitializeTopsStream @ 0x1C017F058
 * Callers:
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B090 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C005E020 (WPP_SF_sq_guid_s.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2C44 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C0238450 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  unsigned __int8 v6; // r13
  char v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rdi
  _DWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int i; // ecx
  int v14; // ecx
  LARGE_INTEGER *p_FileSize; // rdi
  unsigned int Attribute; // eax
  int v17; // r9d
  char *v18; // rcx
  int v19; // r8d
  int v20; // r9d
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
  char *v54; // rcx
  char *v55; // rdx
  __int64 v56; // r12
  char *v57; // rcx
  int v58; // edi
  int v59; // edi
  int v60; // r8d
  int v61; // r9d
  int v62; // edi
  signed __int64 QuadPart; // rcx
  signed __int64 *v64; // r8
  signed __int64 *v65; // r10
  signed __int64 v66; // rax
  signed __int64 v67; // rdi
  bool v68; // zf
  signed __int64 v69; // r9
  LARGE_INTEGER *v70; // r9
  signed __int64 v71; // r10
  LARGE_INTEGER v72; // rcx
  unsigned __int64 v73; // rax
  NTSTATUS Status; // edx
  const char *v75; // rdx
  __int64 v76; // rcx
  unsigned int v77; // eax
  __int64 v78; // rdx
  unsigned int j; // eax
  __int64 v80; // rdx
  char v81[8]; // [rsp+A0h] [rbp-240h]
  char v82[8]; // [rsp+A0h] [rbp-240h]
  char v83; // [rsp+D8h] [rbp-208h]
  char v84; // [rsp+D9h] [rbp-207h]
  int v85[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v86; // [rsp+E8h] [rbp-1F8h]
  char *v87; // [rsp+F0h] [rbp-1F0h] BYREF
  unsigned int v88; // [rsp+F8h] [rbp-1E8h]
  char v89; // [rsp+FCh] [rbp-1E4h]
  PVOID Bcb; // [rsp+100h] [rbp-1E0h] BYREF
  LARGE_INTEGER *v91; // [rsp+108h] [rbp-1D8h]
  __int64 v92; // [rsp+110h] [rbp-1D0h]
  size_t Size; // [rsp+118h] [rbp-1C8h]
  unsigned int v94; // [rsp+120h] [rbp-1C0h]
  int v95; // [rsp+124h] [rbp-1BCh] BYREF
  __int64 v96; // [rsp+128h] [rbp-1B8h]
  unsigned __int64 v97; // [rsp+130h] [rbp-1B0h]
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-1A8h] BYREF
  __int64 v99; // [rsp+140h] [rbp-1A0h]
  struct _CC_FILE_SIZES *v100; // [rsp+148h] [rbp-198h]
  LARGE_INTEGER StartOffset; // [rsp+150h] [rbp-190h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+158h] [rbp-188h] BYREF
  __int64 v103; // [rsp+160h] [rbp-180h]
  void *Buf2; // [rsp+168h] [rbp-178h]
  size_t v105; // [rsp+170h] [rbp-170h]
  _DWORD *v106; // [rsp+178h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-160h] BYREF
  int v108[26]; // [rsp+198h] [rbp-148h] BYREF
  _DWORD *v109; // [rsp+200h] [rbp-E0h]
  __int16 v110; // [rsp+208h] [rbp-D8h]
  __int16 v111; // [rsp+20Ah] [rbp-D6h]
  _QWORD *v112; // [rsp+210h] [rbp-D0h]
  __int128 v113; // [rsp+218h] [rbp-C8h]
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v115[14]; // [rsp+238h] [rbp-A8h] BYREF

  v89 = a3;
  v106 = a1;
  v100 = (struct _CC_FILE_SIZES *)(a2 + 280);
  v6 = 0;
  *(_QWORD *)v85 = 0LL;
  v103 = 393220LL;
  Buf2 = L"$T";
  Bcb = 0LL;
  v7 = 0;
  v86 = 0;
  v113 = 0LL;
  v95 = 0;
  v87 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v108, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6296) )
  {
    v9 = *(_QWORD *)(v8 + 6288);
    v96 = v9;
    if ( !v9 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 96);
    v96 = v9;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v9, 0);
  v88 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v9, (__int64)&NtfsTopsName, 0LL, v85);
  if ( v88 )
  {
    v58 = v88;
    if ( NtfsStatusDebugFlags
      && (((v88 - 294) & 0xFFFFFFFA) != 0 || v88 == 295)
      && v88 < 0xFFFFFFED
      && v88 != -1073741608
      && v88 != -1073741802
      && v88 + 2147483643 > 1
      && v88 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v88, 3343502LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v58, 0, *(_QWORD *)(v96 + 168), 3343502LL);
  }
  if ( *(_QWORD *)v85 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v85, 0);
    *(_QWORD *)v85 = 0LL;
  }
  v10 = NtfsInitializeFileInDirectory(a1, v9, 0LL, &NtfsTopsName, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v85 = v10;
  if ( v10 )
  {
    v83 = 0;
  }
  else
  {
    v6 = 1;
    v83 = 1;
    if ( (a1[107] & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[3] & 0x100000) == 0 )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v96 + 168), 3343563LL);
    }
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[3] & 0x100000) == 0 )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v96 + 168), 3343582LL);
    }
    v10 = NtfsInitializeFileInDirectory(a1, v9, 0LL, &NtfsTopsName, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v85 = v10;
  }
  if ( *((_QWORD *)v10 + 14) )
  {
    v86 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb((__int64)a1, (__int64)v10, 1);
    v86 = 1;
    v10 = *(_DWORD **)v85;
    if ( a1 )
    {
      v94 = 0;
      for ( i = 0; ; ++i )
      {
        v94 = i;
        if ( i >= 2 )
          break;
        if ( *(_DWORD **)&a1[2 * i + 10] == v10 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v14 = v10[44];
  if ( (v14 & 0x4000) != 0 || (v14 & 0x800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      v75 = "encrypted";
      if ( (v10[44] & 0x4000) == 0 )
        v75 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v75, v11, v12, a2, a2 + 672, (__int64)v75);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343640LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v96 + 168), 3343640LL);
  }
  v10[1] |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v85 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v85, 0LL);
  if ( !v6 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(__int64 *)v85,
            (_DWORD *)(*(_QWORD *)v85 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v108) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3343738LL);
    }
    if ( **(_DWORD **)v108 != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3343725LL);
    }
    if ( (*(_BYTE *)(*(_QWORD *)&v108[2] + 22LL) & 0xA) != 0
      || (*(_QWORD *)&v108[10]
        ? (*(_DWORD *)v81 = 0,
           v48 = NtfsLookupExternalAttribute(
                   (__int64)a1,
                   *(__int64 *)v85,
                   0x30u,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   *(size_t *)v81,
                   (__int64)v108))
        : (v48 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v85, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v108)),
          !v48) )
    {
LABEL_147:
      v7 = 1;
    }
    else
    {
      while ( 1 )
      {
        if ( *(_QWORD *)&v108[10] )
        {
          *(_DWORD *)v82 = 0;
          v49 = NtfsLookupExternalAttribute(
                  (__int64)a1,
                  *(__int64 *)v85,
                  0,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  *(size_t *)v82,
                  (__int64)v108);
        }
        else
        {
          v49 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v85, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v108);
        }
        if ( !v49 )
          break;
        v50 = *(_QWORD *)v108;
        v51 = *(unsigned __int8 *)(*(_QWORD *)v108 + 9LL);
        v47 = *(unsigned __int8 *)(*(_QWORD *)v108 + 9LL);
        LOWORD(v47) = 2 * v47;
        v110 = v47;
        v111 = v47;
        v52 = (_QWORD *)(*(_QWORD *)v108 + *(unsigned __int16 *)(*(_QWORD *)v108 + 10LL));
        v112 = v52;
        if ( **(_DWORD **)v108 != 256 || (_WORD)v47 != 18 )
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
          if ( **(_DWORD **)v108 != 128
            || (_BYTE)v51 && (v51 != (unsigned __int16)v103 >> 1 || memcmp(v52, Buf2, (unsigned __int16)v103)) )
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
    NtfsCleanupAttributeContext(v47, v108);
    if ( v7 )
    {
      *(_DWORD *)(*(_QWORD *)v85 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3343882LL);
    }
  }
  memset(v108, 0, 0x58uLL);
  LOWORD(v113) = 0;
  LODWORD(Size) = 2 * (v6 ^ 1);
  p_FileSize = &v100->FileSize;
  Attribute = NtOfsCreateAttributeEx((_DWORD)a1, Size, 1, (__int64)&v100->FileSize);
  v88 = Attribute;
  if ( Attribute )
  {
    if ( !v6 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3343937LL);
    }
    v59 = v88;
    if ( NtfsStatusDebugFlags
      && (((v88 - 294) & 0xFFFFFFFA) != 0 || v88 == 295)
      && v88 < 0xFFFFFFED
      && v88 != -1073741608
      && v88 != -1073741802
      && v88 + 2147483643 > 1
      && v88 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v88, 3343942LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v59, 0, v85[0], 3343942LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(p_FileSize->QuadPart + 168),
          (_DWORD *)(*(_QWORD *)(p_FileSize->QuadPart + 168) + 8LL),
          *(_DWORD *)(p_FileSize->QuadPart + 240),
          (PCUNICODE_STRING)(p_FileSize->QuadPart + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v108)
    && (*(_DWORD *)(p_FileSize->QuadPart + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343952,
      v17,
      *(_QWORD *)(p_FileSize->QuadPart + 168) + 8LL,
      *(_QWORD *)(p_FileSize->QuadPart + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330650LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3343952LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(p_FileSize->QuadPart + 168) + 8,
      *(_QWORD *)(p_FileSize->QuadPart + 168),
      3343952LL);
  }
  NtfsMapAttributeValue((__int64)a1, v85[0], &v87, &v95, &Bcb, v108);
  if ( v6 )
  {
    memset(v115, 0, 0x64uLL);
    v18 = (char *)v115;
    v87 = (char *)v115;
    if ( *(_QWORD *)&v108[4] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v18 = v87;
      }
    }
    else
    {
      *(_QWORD *)&v108[4] = Bcb;
      Bcb = 0LL;
    }
    memset(v18, 0, 0x64uLL);
    *(_WORD *)v87 = 10;
    *((_WORD *)v87 + 1) = 100;
    *((_DWORD *)v87 + 20) = -1;
    *((_DWORD *)v87 + 21) = -1;
    *((_DWORD *)v87 + 22) = -1;
    *((_WORD *)v87 + 48) = -1;
    *((_WORD *)v87 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), v19, v20);
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), v60, v61);
    }
    *((_DWORD *)v87 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v87 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue(
      (__int64)a1,
      *(__int64 *)v85,
      0,
      v87,
      *((unsigned __int16 *)v87 + 1),
      1,
      1u,
      0,
      0,
      (__int64 *)v108);
    v21 = (__int64 *)(a2 + 288);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 288) + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v21 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v21, *(__int64 *)v108);
    v6 = v83;
  }
  else
  {
    v54 = v87;
    v55 = v87 + 8;
    v56 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v87 + 8);
    if ( v89 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v55, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3344039LL);
      }
    }
    else
    {
      if ( v95 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3344014LL);
      }
      if ( *(_WORD *)v54 != 10 || *((_WORD *)v54 + 1) != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3343999LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v57 = v87;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v87 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = *((_QWORD *)v57 + 6);
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v87 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v87 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v87 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v22 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v87 + 1) != (_DWORD)v22 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3344112LL);
    }
  }
  v84 = 0;
  NtfsCleanupAttributeContext(v22, v108);
  memset(v108, 0, 0x58uLL);
  v23 = NtOfsCreateAttributeEx((_DWORD)a1, Size, 1, a2 + 280);
  v88 = v23;
  if ( v23 )
  {
    if ( !v6 && v23 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v85[0], 3344253LL);
    }
    v62 = v88;
    if ( NtfsStatusDebugFlags
      && (((v88 - 294) & 0xFFFFFFFA) != 0 || v88 == 295)
      && v88 < 0xFFFFFFED
      && v88 != -1073741608
      && v88 != -1073741802
      && v88 + 2147483643 > 1
      && v88 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v88, 3344258LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v62, 0, v85[0], 3344258LL);
  }
  v24 = *(_QWORD *)(a2 + 280);
  v99 = v24;
  v25 = (LARGE_INTEGER *)v24;
  v91 = (LARGE_INTEGER *)v24;
  v26 = *(_DWORD *)(v24 + 184);
  if ( (v26 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v24, 0LL);
    v26 = *(_DWORD *)(v24 + 184);
  }
  if ( (v26 & 8) != 0 )
  {
    v84 = 1;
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
            (__int64)v108)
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
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v85, *(__int64 *)v108, 1, (__int64 *)v108);
  }
  NtfsPreloadAllocationInternal((__int64)a1, v24, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v100 = (struct _CC_FILE_SIZES *)(v24 + 24);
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
  v97 = ((v28 + 4095) / 4096) & 0xFFFFFFF8LL;
  v108[24] = ((v28 + 4095) / 4096) & 0xFFFFFFF8;
  Size = v97 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v97 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v31 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x62547854u);
  v32 = v31;
  *(_QWORD *)(a2 + 328) = v31;
  v33 = Size;
  v109 = v31;
  v34 = Size >> 2;
  v105 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v31 & 4) != 0 )
    {
      *v31 = -1;
      v105 = --v34;
      if ( !v34 )
        goto LABEL_44;
      v32 = v31 + 1;
      v109 = v31 + 1;
    }
    memset(v32, 0xFFu, 8 * (v34 >> 1));
    if ( (v34 & 1) != 0 )
      *((_DWORD *)v32 + v34 - 1) = -1;
  }
LABEL_44:
  v35 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v33, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v35;
  memset(v35, 0, Size);
  v36 = v97;
  *(_DWORD *)(a2 + 304) = v97;
  *(_DWORD *)(a2 + 320) = v36;
  *(_DWORD *)(a2 + 336) = v36;
  *(_DWORD *)(a2 + 300) = v36;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream((__int64)a1, v24, 0, 8, 0LL, 0LL);
  v97 = v24 + 264;
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v24 + 264), 0, 1u);
  v37 = *(_DWORD *)(v24 + 184);
  if ( (v37 & 0x20000) != 0 )
  {
    QuadPart = v100->AllocationSize.QuadPart;
    if ( *(_QWORD *)(v24 + 32) < v100->AllocationSize.QuadPart )
    {
      v64 = (signed __int64 *)(v24 + 448);
      if ( QuadPart >= *(_QWORD *)(v24 + 448) )
        QuadPart = *(_QWORD *)(v24 + 448);
      v65 = (signed __int64 *)(v24 + 40);
      v66 = *(_QWORD *)(v24 + 40);
      if ( QuadPart > v66 )
      {
        if ( (v37 & 0x200) != 0 )
        {
          v37 = *(_DWORD *)(v24 + 184);
          v66 = *(_QWORD *)(v24 + 40);
          v25 = v91;
          v6 = v83;
        }
        if ( (v37 & 0x20000) == 0 )
          goto LABEL_269;
        v67 = *v64;
        if ( *v64 >= QuadPart )
        {
          if ( v66 <= QuadPart )
          {
LABEL_269:
            *v65 = QuadPart;
            goto LABEL_45;
          }
          if ( *(_QWORD *)(v25[34].QuadPart + 16) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v69 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v69 < v67 )
            {
              if ( (v37 & 0x200) != 0 )
              {
                v25 = v91;
                v6 = v83;
              }
              *v64 = v69;
            }
            goto LABEL_269;
          }
          if ( (v37 & 0x200) == 0 )
          {
LABEL_268:
            *v64 = QuadPart;
            goto LABEL_269;
          }
          v68 = v67 == QuadPart;
        }
        else
        {
          v68 = (v37 & 0x200) == 0;
        }
        if ( !v68 )
        {
          v25 = v91;
          v6 = v83;
        }
        goto LABEL_268;
      }
    }
  }
LABEL_45:
  v38 = v100;
  v25[4] = v100->AllocationSize;
  NtfsWriteFileSizes((__int64)a1, (__int64)v25, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v6 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v39 = (PFILE_OBJECT *)v97;
  NtfsSetCcFileSizes(*(_FILE_OBJECT **)v97, (__int64)v25, v38);
  v41 = v25[5];
  if ( v41.QuadPart != v25[4].QuadPart )
  {
    FileOffset = v25[5];
    v42 = v25[4].QuadPart - 1;
    v92 = v42;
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
    v92 = v44;
    v45 = v25 + 18;
    v97 = (unsigned __int64)&v25[13];
    FsRtlAcquireHeaderMutex(&v25[13], &v25[18]);
    LowPart = v25[23].LowPart;
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = *(_DWORD *)(v99 + 184);
      v25 = v91;
      LODWORD(v44) = v92;
    }
    if ( (LowPart & 0x20000) == 0 )
      goto LABEL_56;
    v70 = v25 + 56;
    v71 = v25[56].QuadPart;
    v72 = v25[4];
    if ( v71 < v72.QuadPart )
    {
      if ( (LowPart & 0x200) != 0 )
      {
        v72 = *(LARGE_INTEGER *)(v99 + 32);
        v25 = v91;
        LODWORD(v44) = v92;
      }
      *v70 = v72;
      goto LABEL_56;
    }
    if ( v25[5].QuadPart > v72.QuadPart )
    {
      if ( !*(_QWORD *)(v25[34].QuadPart + 16) || v72.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
        v73 = v25[4].QuadPart;
        if ( (LowPart & 0x200) != 0 && v71 != v72.QuadPart )
        {
          v73 = *(_QWORD *)(v99 + 32);
          LODWORD(v44) = v92;
          v25 = v91;
        }
        goto LABEL_284;
      }
      if ( (__int64)((v72.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v71 )
      {
        if ( (LowPart & 0x200) != 0 )
        {
          v72 = *(LARGE_INTEGER *)(v99 + 32);
          v25 = v91;
          LODWORD(v44) = v92;
        }
        v73 = (v72.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_284:
        v70->QuadPart = v73;
      }
    }
LABEL_56:
    v25[5] = v25[4];
    FsRtlReleaseHeaderMutex(v97, v45);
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
      NtfsRaiseStatusInternal((__int64)a1, Status, v91[21].QuadPart + 8, v91[21].QuadPart, 3344484LL);
    }
    NtfsWriteFileSizes((__int64)a1, (__int64)v25, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v85 + 312LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v40 = *(_QWORD *)(*(_QWORD *)v85 + 312LL);
    if ( v40 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v40 + 36));
      v40 = *(_QWORD *)(*(_QWORD *)v85 + 312LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v85 + 312LL));
    }
    *(_QWORD *)(*(_QWORD *)v85 + 312LL) = a2;
  }
  if ( v86 )
  {
    if ( a1 && a1[5] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v40 = j;
        v80 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v80 || v80 == *(_QWORD *)v85 )
        {
          *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v85;
          break;
        }
      }
    }
    else
    {
      v76 = *(_QWORD *)v85;
      if ( **(_WORD **)v85 != 1794 )
        v76 = *(_QWORD *)(*(_QWORD *)v85 + 168LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v76 + 112));
      if ( a1 )
      {
        v77 = 0;
        v78 = *(_QWORD *)v85;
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
  if ( v84 )
    NtfsCleanupAttributeContext(v40, v108);
  if ( Bcb )
    CcUnpinData(Bcb);
}
