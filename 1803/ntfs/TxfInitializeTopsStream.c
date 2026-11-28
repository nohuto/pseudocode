/*
 * XREFs of TxfInitializeTopsStream @ 0x1C014AA28
 * Callers:
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002A988 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0043D20 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C005483C (WPP_SF_sq_guid_s.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A5C90 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C01DB8E0 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  char v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int i; // ecx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rdi
  unsigned int Attribute; // eax
  int v18; // r9d
  char *v19; // rcx
  int v20; // r8d
  int v21; // r9d
  __int64 *v22; // rdi
  int v23; // r9d
  __int64 v24; // rcx
  unsigned int v25; // eax
  int v26; // r9d
  __int64 v27; // rsi
  int *v28; // r13
  int v29; // eax
  __int64 v30; // rdi
  int v31; // r9d
  __int64 v32; // rdi
  __int64 v33; // r8
  __int64 v34; // rax
  unsigned __int64 v35; // r12
  SIZE_T v36; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v38; // rax
  void *v39; // rdx
  unsigned __int64 v40; // r8
  PVOID v41; // rax
  __int64 v42; // rdi
  struct _CC_FILE_SIZES *v43; // r12
  __int64 v44; // rdi
  _QWORD *v45; // rsi
  struct _CC_FILE_SIZES *v46; // r8
  LARGE_INTEGER *v47; // rdi
  PFILE_OBJECT *v48; // r12
  __int64 k; // rcx
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // rax
  __int64 v52; // rdi
  __int64 v53; // r13
  int v54; // edx
  __int64 v55; // rdi
  __int64 v56; // rdi
  __int64 v57; // rax
  __int64 v58; // rcx
  char v59; // al
  char v60; // al
  int *v61; // rdi
  __int16 v62; // dx
  char *v63; // r9
  __int16 v64; // ax
  char *v65; // rcx
  char *v66; // rdx
  __int64 v67; // rdi
  char *v68; // rcx
  int v69; // r8d
  int v70; // r9d
  signed __int64 QuadPart; // rsi
  int v72; // r8d
  signed __int64 v73; // rdx
  bool v74; // zf
  signed __int64 v75; // r12
  unsigned __int64 *v76; // rsi
  unsigned __int64 *v77; // r12
  signed __int64 v78; // r8
  signed __int64 v79; // rcx
  bool v80; // zf
  signed __int64 v81; // rcx
  unsigned __int64 v82; // rax
  const char *v83; // rdx
  __int64 v84; // rax
  unsigned int j; // eax
  __int64 v86; // rdx
  char v87[8]; // [rsp+B0h] [rbp-220h]
  char v88[8]; // [rsp+B0h] [rbp-220h]
  unsigned __int8 v89; // [rsp+E8h] [rbp-1E8h]
  char v90; // [rsp+E9h] [rbp-1E7h]
  __int64 v91; // [rsp+F0h] [rbp-1E0h] BYREF
  char *v92; // [rsp+F8h] [rbp-1D8h] BYREF
  unsigned int v93; // [rsp+100h] [rbp-1D0h]
  char v94; // [rsp+104h] [rbp-1CCh]
  __int64 v95; // [rsp+108h] [rbp-1C8h]
  PVOID Bcb; // [rsp+110h] [rbp-1C0h] BYREF
  __int64 v97; // [rsp+118h] [rbp-1B8h]
  __int64 v98; // [rsp+120h] [rbp-1B0h]
  struct _CC_FILE_SIZES *v99; // [rsp+128h] [rbp-1A8h]
  _FILE_OBJECT **v100; // [rsp+130h] [rbp-1A0h]
  char *v101; // [rsp+138h] [rbp-198h]
  unsigned int v102; // [rsp+140h] [rbp-190h]
  int v103; // [rsp+144h] [rbp-18Ch] BYREF
  LARGE_INTEGER EndOffset; // [rsp+148h] [rbp-188h] BYREF
  int v105; // [rsp+150h] [rbp-180h]
  void *Buf2; // [rsp+158h] [rbp-178h]
  unsigned __int64 v107; // [rsp+160h] [rbp-170h]
  LARGE_INTEGER StartOffset; // [rsp+168h] [rbp-168h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+170h] [rbp-160h] BYREF
  _DWORD *v110; // [rsp+178h] [rbp-158h]
  int *v111[12]; // [rsp+188h] [rbp-148h] BYREF
  int v112; // [rsp+1E8h] [rbp-E8h]
  _DWORD *v113; // [rsp+1F0h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1F8h] [rbp-D8h] BYREF
  __int16 v115; // [rsp+208h] [rbp-C8h]
  _QWORD Source1[2]; // [rsp+218h] [rbp-B8h] BYREF
  _BYTE v117[48]; // [rsp+228h] [rbp-A8h] BYREF

  v94 = a3;
  v110 = a1;
  v91 = 0LL;
  v105 = 393220;
  Buf2 = L"$T";
  Bcb = 0LL;
  v6 = 0;
  memset(v111, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 5944) )
  {
    v8 = *(_QWORD *)(v7 + 5936);
    v98 = v8;
    if ( !v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3343457LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v98 = v8;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v8, 0);
  v93 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v8, v9, v10, &v91);
  if ( v93 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v93, 3343503LL);
    NtfsRaiseStatusInternal((__int64)a1, v93, 0, *(_QWORD *)(v98 + 168), 3343503LL);
  }
  if ( v91 )
  {
    NtfsReleaseFcbEx((__int64)a1, v91, 0);
    v91 = 0LL;
  }
  v91 = NtfsInitializeFileInDirectory((__int64)a1, v8, 0LL, &NtfsTopsName, 0, 0, 0, 1, 0, 0);
  if ( v91 )
  {
    v89 = 0;
  }
  else
  {
    v89 = 1;
    if ( (a1[99] & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343564LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343564LL);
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
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343583LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343583LL);
    }
    v91 = NtfsInitializeFileInDirectory((__int64)a1, v8, 0LL, &NtfsTopsName, 0, 0, 0, 1, 1, 0);
  }
  if ( !*(_QWORD *)(v91 + 104) )
  {
    NtfsAddPagingIoToFcb((__int64)a1, v91, 1);
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v102 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == v91 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v14 = v91;
  v15 = *(_DWORD *)(v91 + 160);
  if ( (v15 & 0x4000) != 0 || (v15 & 0x800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      v83 = "encrypted";
      if ( (*(_DWORD *)(v91 + 160) & 0x4000) == 0 )
        v83 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v83, v11, v12, a2, a2 + 672, (__int64)v83);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343641LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343641LL);
  }
  *(_DWORD *)(v91 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(v14 + 200) )
    NtfsClearPerFileQuota(a1, v14, 0LL);
  if ( !v89 )
  {
    if ( !NtfsLookupInFileRecord((__int64)a1, v91, (_DWORD *)(v91 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v111) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343739LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3343739LL);
    }
    if ( *v111[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343726LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3343726LL);
    }
    if ( (*((_BYTE *)v111[1] + 22) & 0xA) != 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( v111[5] )
      {
        *(_DWORD *)v87 = 0;
        v59 = NtfsLookupExternalAttribute((__int64)a1, v91, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v87, (__int64)v111);
      }
      else
      {
        v59 = NtfsLookupInFileRecord((__int64)a1, v91, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v111);
      }
      if ( v59 )
      {
        while ( 1 )
        {
          if ( v111[5] )
          {
            *(_DWORD *)v88 = 0;
            v60 = NtfsLookupExternalAttribute((__int64)a1, v91, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v88, (__int64)v111);
          }
          else
          {
            v60 = NtfsLookupInFileRecord((__int64)a1, v91, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v111);
          }
          if ( !v60 )
            break;
          v61 = v111[0];
          v62 = *((unsigned __int8 *)v111[0] + 9);
          v58 = *((unsigned __int8 *)v111[0] + 9);
          LOWORD(v58) = 2 * v58;
          LOWORD(v100) = v58;
          WORD1(v100) = v58;
          v63 = (char *)v111[0] + *((unsigned __int16 *)v111[0] + 5);
          v101 = v63;
          if ( *v111[0] != 256 || (_WORD)v58 != 18 )
            goto LABEL_317;
          v58 = *(_QWORD *)v63 - *(_QWORD *)L"$TXF_DATA";
          if ( *(_QWORD *)v63 == *(_QWORD *)L"$TXF_DATA" )
          {
            v58 = *((_QWORD *)v63 + 1) - *(_QWORD *)L"_DATA";
            if ( !v58 )
              v58 = *((unsigned __int16 *)v63 + 8) - (unsigned __int64)aTxfData[8];
          }
          if ( !v58 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL) )
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfTxfDir.c",
                1460,
                "Status",
                -1072103418);
          }
          else
          {
LABEL_317:
            if ( *v111[0] != 128
              || (_BYTE)v62 && (v62 != (unsigned __int16)v105 >> 1 || memcmp(v63, Buf2, (unsigned __int16)v105))
              || (v64 = *((_WORD *)v61 + 6), v58 = 16639LL, (v64 & 0x40FF) != 0)
              || (!*((_BYTE *)v61 + 8) || !*((_QWORD *)v61 + 2)) && (v58 = 49407LL, (v64 & 0xC0FF) != 0) )
            {
              v6 = 1;
              break;
            }
          }
        }
      }
      else
      {
        v6 = 1;
      }
    }
    NtfsCleanupAttributeContext(v58, v111);
    if ( v6 )
    {
      *(_DWORD *)(v91 + 4) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343883LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3343883LL);
    }
  }
  memset(v111, 0, 0x58uLL);
  v115 = 0;
  v16 = a2 + 288;
  Attribute = NtOfsCreateAttributeEx((_DWORD)a1, 2 * (v89 ^ 1u), 1, a2 + 288);
  v93 = Attribute;
  if ( Attribute )
  {
    if ( !v89 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343938LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3343938LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v93, 3343943LL);
    NtfsRaiseStatusInternal((__int64)a1, v93, 0, v91, 3343943LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)v16 + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)v16 + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)v16 + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v111)
    && (*(_DWORD *)(*(_QWORD *)v16 + 496LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343953,
      v18,
      *(_QWORD *)(*(_QWORD *)v16 + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)v16 + 168LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330651LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3343953LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v16 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v16 + 168LL),
      3343953LL);
  }
  NtfsMapAttributeValue((__int64)a1, v91, &v92, &v103, &Bcb, v111);
  if ( v89 )
  {
    v19 = v117;
    v92 = v117;
    if ( v111[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v19 = v92;
      }
    }
    else
    {
      v111[2] = (int *)Bcb;
      Bcb = 0LL;
    }
    memset(v19, 0, 0x64uLL);
    *(_WORD *)v92 = 10;
    *((_WORD *)v92 + 1) = 100;
    *((_DWORD *)v92 + 20) = -1;
    *((_DWORD *)v92 + 21) = -1;
    *((_DWORD *)v92 + 22) = -1;
    *((_WORD *)v92 + 48) = -1;
    *((_WORD *)v92 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), v20, v21);
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), v69, v70);
    }
    *((_DWORD *)v92 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v92 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      (__int64)a1,
      v91,
      0,
      v92,
      *((unsigned __int16 *)v92 + 1),
      1,
      1,
      0,
      0,
      (__int64 *)v111);
    v22 = (__int64 *)(a2 + 280);
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 184LL), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *(_QWORD *)(a2 + 288), (__int64)v111[0], v23);
  }
  else
  {
    v65 = v92;
    v66 = v92 + 8;
    v67 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v92 + 8);
    if ( v94 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v66, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v67);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344040LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3344040LL);
      }
    }
    else
    {
      if ( v103 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v67);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344015LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3344015LL);
      }
      if ( *(_WORD *)v65 != 10 || *((_WORD *)v65 + 1) != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v67);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344000LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3344000LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v68 = v92;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v92 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = *((_QWORD *)v68 + 6);
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v92 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v92 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v92 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v24 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v92 + 1) != (_DWORD)v24 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          v67);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344113LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3344113LL);
    }
    v22 = (__int64 *)(a2 + 280);
  }
  v90 = 0;
  NtfsCleanupAttributeContext(v24, v111);
  memset(v111, 0, 0x58uLL);
  v25 = NtOfsCreateAttributeEx((_DWORD)a1, 2 * (v89 ^ 1u), 1, (__int64)v22);
  v93 = v25;
  if ( v25 )
  {
    if ( !v89 && v25 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344254LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91, 3344254LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v93, 3344259LL);
    NtfsRaiseStatusInternal((__int64)a1, v93, 0, v91, 3344259LL);
  }
  v27 = *v22;
  v95 = v27;
  v28 = (int *)(v27 + 184);
  v29 = *(_DWORD *)(v27 + 184);
  if ( (v29 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v27, 0LL, v26);
    v29 = *(_DWORD *)(v27 + 184);
  }
  if ( (v29 & 8) != 0 )
  {
    v90 = 1;
    v30 = v95;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v95 + 168),
            (_DWORD *)(*(_QWORD *)(v95 + 168) + 8LL),
            *(_DWORD *)(v95 + 240),
            (PCUNICODE_STRING)(v95 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v111)
      && (*(_DWORD *)(v30 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        3344288,
        v31,
        *(_QWORD *)(v30 + 168) + 8LL,
        *(_QWORD *)(v30 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3344288LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v30 + 168) + 8, *(_QWORD *)(v30 + 168), 3344288LL);
    }
    NtfsConvertToNonresident((__int64)a1, v91, (__int64)v111[0], 1, (__int64 *)v111);
  }
  v32 = v95;
  NtfsPreloadAllocation((__int64)a1, v95, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v99 = (struct _CC_FILE_SIZES *)(v32 + 24);
  v33 = *(_QWORD *)(v32 + 24);
  if ( v33 < 0x100000 )
  {
    v34 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v32,
      (v33 + *(unsigned int *)(v34 + 472)) >> *(_BYTE *)(v34 + 480),
      ((*(unsigned int *)(v34 + 472) + 0x100000LL) >> *(_BYTE *)(v34 + 480))
    - ((v33 + *(unsigned int *)(v34 + 472)) >> *(_BYTE *)(v34 + 480)),
      0,
      0LL);
    v33 = *(_QWORD *)(v27 + 24);
  }
  v35 = ((v33 + 4095) / 4096) & 0xFFFFFFF8LL;
  v112 = ((v33 + 4095) / 4096) & 0xFFFFFFF8;
  v36 = v35 >> 3;
  v100 = (_FILE_OBJECT **)(v35 >> 3);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v35 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, v35 >> 3);
  v38 = ExAllocatePoolWithTag((POOL_TYPE)17, v35 >> 3, 0x62547854u);
  v39 = v38;
  *(_QWORD *)(a2 + 328) = v38;
  v113 = v38;
  v40 = v35 >> 5;
  v107 = v35 >> 5;
  if ( v35 >> 5 )
  {
    if ( ((unsigned __int8)v38 & 4) != 0 )
    {
      *v38 = -1;
      v107 = --v40;
      if ( !v40 )
        goto LABEL_42;
      v39 = v38 + 1;
      v113 = v38 + 1;
    }
    memset(v39, 0xFFu, 8 * (v40 >> 1));
    v36 = (SIZE_T)v100;
    if ( (v40 & 1) != 0 )
      *((_DWORD *)v39 + v40 - 1) = -1;
  }
LABEL_42:
  v41 = ExAllocatePoolWithTag((POOL_TYPE)17, v36, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v41;
  memset(v41, 0, v36);
  *(_DWORD *)(a2 + 304) = v35;
  *(_DWORD *)(a2 + 320) = v35;
  *(_DWORD *)(a2 + 336) = v35;
  *(_DWORD *)(a2 + 300) = v35;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  v42 = v95;
  NtfsCreateInternalAttributeStream((__int64)a1, v95, 0, 8, 0LL, 0LL);
  v100 = (_FILE_OBJECT **)(v42 + 264);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v42 + 264), 0, 1u);
  v43 = v99;
  if ( (*v28 & 0x20000) != 0 )
  {
    QuadPart = v99->AllocationSize.QuadPart;
    if ( *(_QWORD *)(v42 + 32) < v99->AllocationSize.QuadPart )
    {
      if ( QuadPart >= *(_QWORD *)(v42 + 448) )
        QuadPart = *(_QWORD *)(v42 + 448);
      if ( QuadPart > *(_QWORD *)(v42 + 40) )
      {
        if ( (*v28 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344372LL);
        v72 = *v28;
        if ( (*v28 & 0x20000) == 0 )
          goto LABEL_256;
        v73 = *(_QWORD *)(v42 + 448);
        if ( v73 >= QuadPart )
        {
          if ( *(_QWORD *)(v42 + 40) <= QuadPart )
          {
LABEL_256:
            *(_QWORD *)(v42 + 40) = QuadPart;
            goto LABEL_43;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v95 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v75 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v75 < v73 )
            {
              if ( (v72 & 0x200) != 0 && v73 != v75 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344372LL);
              *(_QWORD *)(v42 + 448) = v75;
            }
            v43 = v99;
            goto LABEL_256;
          }
          if ( (v72 & 0x200) == 0 )
          {
LABEL_255:
            *(_QWORD *)(v42 + 448) = QuadPart;
            goto LABEL_256;
          }
          v74 = v73 == QuadPart;
        }
        else
        {
          v74 = (*v28 & 0x200) == 0;
        }
        if ( !v74 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344372LL);
        goto LABEL_255;
      }
    }
  }
LABEL_43:
  v44 = v95;
  v45 = (_QWORD *)(v95 + 32);
  *(_QWORD *)(v95 + 32) = v43->AllocationSize.QuadPart;
  NtfsWriteFileSizes((__int64)a1, v44, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v89 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v46 = v43;
  v47 = (LARGE_INTEGER *)v95;
  v48 = v100;
  NtfsSetCcFileSizes(*v100, v95, v46);
  v50 = v47[5];
  if ( v50.QuadPart != *v45 )
  {
    FileOffset = v47[5];
    v97 = *v45 - 1LL;
    StartOffset = v50;
    while ( v50.QuadPart <= v97 )
    {
      v51.QuadPart = v50.QuadPart + 4095;
      EndOffset = v51;
      if ( v51.QuadPart > v97 )
        v51.QuadPart = v97;
      EndOffset = v51;
      CcZeroData(*v48, &StartOffset, &EndOffset, 1u);
      v50.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    ++v97;
    v52 = v95;
    v53 = v95 + 144;
    v100 = (_FILE_OBJECT **)(v95 + 104);
    FsRtlAcquireHeaderMutex(v95 + 104, v95 + 144);
    if ( (*(_DWORD *)(v52 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344472LL);
    v54 = *(_DWORD *)(v52 + 184);
    if ( (v54 & 0x20000) == 0 )
      goto LABEL_55;
    v76 = (unsigned __int64 *)(v95 + 448);
    v77 = (unsigned __int64 *)(v95 + 32);
    v78 = *(_QWORD *)(v95 + 448);
    v79 = *(_QWORD *)(v95 + 32);
    if ( v78 < v79 )
    {
      v80 = (*(_DWORD *)(v52 + 184) & 0x200) == 0;
      goto LABEL_270;
    }
    if ( *(_QWORD *)(v95 + 40) > v79 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v95 + 272) + 16LL) || v79 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v54 & 0x200) == 0 )
        {
LABEL_273:
          v82 = *v77;
LABEL_274:
          *v76 = v82;
          goto LABEL_55;
        }
        v80 = v78 == v79;
LABEL_270:
        if ( !v80 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344472LL);
        goto LABEL_273;
      }
      v81 = (v79 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v81 < v78 )
      {
        if ( (v54 & 0x200) != 0 && v78 != v81 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344472LL);
        v82 = (*v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_274;
      }
    }
LABEL_55:
    v55 = v95;
    *(_QWORD *)(v95 + 40) = *(_QWORD *)(v95 + 32);
    FsRtlReleaseHeaderMutex(v100, v53);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v55 + 272) + 16LL),
      &FileOffset,
      v97 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3344485LL);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        IoStatus.Status,
        *(_QWORD *)(v95 + 168) + 8,
        *(_QWORD *)(v95 + 168),
        3344485LL);
    }
    NtfsWriteFileSizes((__int64)a1, v55, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  v56 = v91;
  v57 = *(_QWORD *)(v91 + 288);
  if ( v57 != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
      v57 = *(_QWORD *)(v56 + 288);
    }
    if ( v57 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v57 + 36));
      k = *(_QWORD *)(v56 + 288);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(k + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(v56 + 288));
    }
    *(_QWORD *)(v56 + 288) = a2;
  }
  if ( a1 && a1[6] )
  {
    for ( j = 0; j < 2; ++j )
    {
      k = j;
      v86 = *(_QWORD *)&a1[2 * j + 10];
      if ( !v86 || v86 == v91 )
      {
        *(_QWORD *)&a1[2 * j + 10] = v91;
        break;
      }
    }
  }
  else
  {
    v84 = v91;
    if ( *(_WORD *)v91 != 1794 )
      v84 = *(_QWORD *)(v91 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v84 + 104));
    if ( a1 )
    {
      for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
      {
        if ( *(_QWORD *)&a1[2 * (unsigned int)k + 10] == v91 )
          *(_QWORD *)&a1[2 * (unsigned int)k + 10] = 0LL;
      }
    }
  }
  if ( v90 )
    NtfsCleanupAttributeContext(k, v111);
  if ( Bcb )
    CcUnpinData(Bcb);
}
