/*
 * XREFs of TxfInitializeTopsStream @ 0x1C0151E24
 * Callers:
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C0058ED4 (WPP_SF_sq_guid_s.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C01FCF80 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(__int64 a1, __int64 a2, char a3)
{
  char v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int i; // ecx
  int v11; // ecx
  __int64 v12; // rdi
  unsigned int Attribute; // eax
  char *v14; // rcx
  int v15; // r9d
  __int64 *v16; // rdi
  unsigned int v17; // eax
  int v18; // r9d
  __int64 v19; // rsi
  int *v20; // r13
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rax
  unsigned __int64 v26; // r12
  SIZE_T v27; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v29; // rax
  void *v30; // rdx
  unsigned __int64 v31; // r8
  PVOID v32; // rax
  __int64 v33; // rdi
  struct _CC_FILE_SIZES *v34; // r12
  __int64 v35; // rdi
  _QWORD *v36; // rsi
  struct _CC_FILE_SIZES *v37; // r8
  LARGE_INTEGER *v38; // rdi
  PFILE_OBJECT *v39; // r12
  LARGE_INTEGER v40; // rax
  LARGE_INTEGER v41; // rax
  __int64 v42; // rdi
  __int64 v43; // r13
  int v44; // edx
  __int64 v45; // rdi
  char v46; // al
  char v47; // al
  __int64 v48; // rdi
  __int16 v49; // dx
  _QWORD *v50; // r9
  __int16 v51; // ax
  char *v52; // rcx
  char *v53; // rdx
  __int64 v54; // rdi
  char *v55; // rcx
  unsigned __int64 v56; // rcx
  signed __int64 QuadPart; // rsi
  int v58; // r8d
  signed __int64 v59; // rdx
  bool v60; // zf
  signed __int64 v61; // r12
  unsigned __int64 *v62; // rsi
  unsigned __int64 *v63; // r12
  signed __int64 v64; // r8
  signed __int64 v65; // rcx
  bool v66; // zf
  signed __int64 v67; // rcx
  unsigned __int64 v68; // rax
  __int64 v69; // rcx
  const char *v70; // rdi
  unsigned int v71; // eax
  __int64 v72; // rdx
  unsigned int j; // eax
  __int64 v74; // rdx
  size_t Size; // [rsp+A0h] [rbp-220h]
  size_t Sizea; // [rsp+A0h] [rbp-220h]
  unsigned __int8 v77; // [rsp+D8h] [rbp-1E8h]
  char v78; // [rsp+D9h] [rbp-1E7h]
  int v79[2]; // [rsp+E0h] [rbp-1E0h] BYREF
  char v80; // [rsp+E8h] [rbp-1D8h]
  char *v81; // [rsp+F0h] [rbp-1D0h] BYREF
  unsigned int v82; // [rsp+F8h] [rbp-1C8h]
  char v83; // [rsp+FCh] [rbp-1C4h]
  __int64 v84; // [rsp+100h] [rbp-1C0h]
  PVOID Bcb; // [rsp+108h] [rbp-1B8h] BYREF
  __int64 v86; // [rsp+110h] [rbp-1B0h]
  __int64 v87; // [rsp+118h] [rbp-1A8h]
  struct _CC_FILE_SIZES *v88; // [rsp+120h] [rbp-1A0h]
  _FILE_OBJECT **v89; // [rsp+128h] [rbp-198h]
  _QWORD *v90; // [rsp+130h] [rbp-190h]
  unsigned int v91; // [rsp+138h] [rbp-188h]
  int v92; // [rsp+13Ch] [rbp-184h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+140h] [rbp-180h] BYREF
  int v94; // [rsp+148h] [rbp-178h]
  void *Buf2; // [rsp+150h] [rbp-170h]
  unsigned __int64 v96; // [rsp+158h] [rbp-168h]
  LARGE_INTEGER StartOffset; // [rsp+160h] [rbp-160h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp-158h] BYREF
  __int64 v99; // [rsp+170h] [rbp-150h]
  __int64 v100[12]; // [rsp+178h] [rbp-148h] BYREF
  int v101; // [rsp+1D8h] [rbp-E8h]
  _DWORD *v102; // [rsp+1E0h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1E8h] [rbp-D8h] BYREF
  __int16 v104; // [rsp+1F8h] [rbp-C8h]
  _QWORD Source1[2]; // [rsp+208h] [rbp-B8h] BYREF
  _BYTE v106[64]; // [rsp+218h] [rbp-A8h] BYREF

  v83 = a3;
  v99 = a1;
  *(_QWORD *)v79 = 0LL;
  v94 = 393220;
  Buf2 = L"$T";
  Bcb = 0LL;
  v6 = 0;
  v80 = 0;
  memset(v100, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6224) )
  {
    v8 = *(_QWORD *)(v7 + 6216);
    v87 = v8;
    if ( !v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3343456LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v87 = v8;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v82 = TxfFlushAndInvalidateExistingStructures(a1, v8, (__int64)&NtfsTopsName, 0LL, v79);
  if ( v82 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v82, 3343502LL);
    NtfsRaiseStatusInternal(a1, v82, 0, *(_QWORD *)(v87 + 168), 3343502LL);
  }
  if ( *(_QWORD *)v79 )
  {
    NtfsReleaseFcbEx(a1, *(__int64 *)v79, 0);
    *(_QWORD *)v79 = 0LL;
  }
  v9 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v79 = v9;
  if ( v9 )
  {
    v77 = 0;
  }
  else
  {
    v77 = 1;
    if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343563LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v87 + 168), 3343563LL);
    }
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343582LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v87 + 168), 3343582LL);
    }
    v9 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v79 = v9;
  }
  if ( *(_QWORD *)(v9 + 112) )
  {
    v80 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb(a1, v9, 1);
    v80 = 1;
    v9 = *(_QWORD *)v79;
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v91 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == v9 )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
    }
  }
  v11 = *(_DWORD *)(v9 + 176);
  if ( (v11 & 0x4000) != 0 || (v11 & 0x800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v70 = "encrypted";
      if ( (*(_DWORD *)(v9 + 176) & 0x4000) == 0 )
        v70 = "compressed";
      WPP_SF_sq_guid_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19LL,
        (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
        (__int64)"TxfInitializeTopsStream",
        a2,
        a2 + 672,
        (__int64)v70);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343640LL);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v87 + 168), 3343640LL);
  }
  *(_DWORD *)(v9 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v79 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v79, 0LL);
  if ( !v77 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(__int64 *)v79,
            (_DWORD *)(*(_QWORD *)v79 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v100) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343738LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3343738LL);
    }
    if ( *(_DWORD *)v100[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343725LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3343725LL);
    }
    if ( (*(_BYTE *)(v100[1] + 22) & 0xA) != 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( v100[5] )
      {
        LODWORD(Size) = 0;
        v46 = NtfsLookupExternalAttribute(a1, *(__int64 *)v79, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v100);
      }
      else
      {
        v46 = NtfsLookupInFileRecord(a1, *(__int64 *)v79, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v100);
      }
      if ( v46 )
      {
        while ( 1 )
        {
          if ( v100[5] )
          {
            LODWORD(Sizea) = 0;
            v47 = NtfsLookupExternalAttribute(a1, *(__int64 *)v79, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v100);
          }
          else
          {
            v47 = NtfsLookupInFileRecord(a1, *(__int64 *)v79, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v100);
          }
          if ( !v47 )
            break;
          v48 = v100[0];
          v49 = *(unsigned __int8 *)(v100[0] + 9);
          LOWORD(v89) = 2 * v49;
          WORD1(v89) = 2 * v49;
          v50 = (_QWORD *)(*(unsigned __int16 *)(v100[0] + 10) + v100[0]);
          v90 = v50;
          if ( *(_DWORD *)v100[0] != 256 || 2 * v49 != 18 )
            goto LABEL_77;
          v56 = *v50 - *(_QWORD *)L"$TXF_DATA";
          if ( *v50 == *(_QWORD *)L"$TXF_DATA" )
          {
            v56 = v50[1] - *(_QWORD *)L"_DATA";
            if ( !v56 )
              v56 = *((unsigned __int16 *)v50 + 8) - (unsigned __int64)aTxfData[8];
          }
          if ( !v56 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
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
LABEL_77:
            if ( *(_DWORD *)v100[0] != 128
              || (_BYTE)v49 && (v49 != (unsigned __int16)v94 >> 1 || memcmp(v50, Buf2, (unsigned __int16)v94))
              || (v51 = *(_WORD *)(v48 + 12), (v51 & 0x40FF) != 0)
              || (!*(_BYTE *)(v48 + 8) || !*(_QWORD *)(v48 + 16)) && (v51 & 0xC0FF) != 0 )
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
    NtfsCleanupAttributeContext(a1, v100);
    if ( v6 )
    {
      *(_DWORD *)(*(_QWORD *)v79 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343882LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3343882LL);
    }
  }
  memset(v100, 0, 0x58uLL);
  v104 = 0;
  v12 = a2 + 288;
  Attribute = NtOfsCreateAttributeEx(a1, 2 * (v77 ^ 1u), 1, a2 + 288);
  v82 = Attribute;
  if ( Attribute )
  {
    if ( !v77 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343937LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3343937LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v82, 3343942LL);
    NtfsRaiseStatusInternal(a1, v82, 0, v79[0], 3343942LL);
  }
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)v12 + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)v12 + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)v12 + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v100)
    && (*(_DWORD *)(*(_QWORD *)v12 + 496LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3343952,
      0,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330650LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3343952LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL),
      3343952LL);
  }
  NtfsMapAttributeValue(a1, v79[0], &v81, &v92, &Bcb, (int **)v100);
  if ( v77 )
  {
    v14 = v106;
    v81 = v106;
    if ( v100[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v14 = v81;
      }
    }
    else
    {
      v100[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v14, 0, 0x64uLL);
    *(_WORD *)v81 = 10;
    *((_WORD *)v81 + 1) = 100;
    *((_DWORD *)v81 + 20) = -1;
    *((_DWORD *)v81 + 21) = -1;
    *((_DWORD *)v81 + 22) = -1;
    *((_WORD *)v81 + 48) = -1;
    *((_WORD *)v81 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), 0, 0);
    }
    *((_DWORD *)v81 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v81 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(__int64 *)v79,
      0,
      v81,
      *((unsigned __int16 *)v81 + 1),
      1,
      1,
      0,
      0,
      v100);
    v16 = (__int64 *)(a2 + 280);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 288) + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 184LL), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 288), v100[0], v15);
  }
  else
  {
    v52 = v81;
    v53 = v81 + 8;
    v54 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v81 + 8);
    if ( v83 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v53, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v54);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344039LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3344039LL);
      }
    }
    else
    {
      if ( v92 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v54);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344014LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3344014LL);
      }
      if ( *(_WORD *)v52 != 10 || *((_WORD *)v52 + 1) != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v54);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343999LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3343999LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v55 = v81;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v81 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = *((_QWORD *)v55 + 6);
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v81 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v81 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v81 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    if ( *((_DWORD *)v81 + 1) != *(_DWORD *)(a2 + 584) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          v54);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344112LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3344112LL);
    }
    v16 = (__int64 *)(a2 + 280);
  }
  v78 = 0;
  NtfsCleanupAttributeContext(a1, v100);
  memset(v100, 0, 0x58uLL);
  v17 = NtOfsCreateAttributeEx(a1, 2 * (v77 ^ 1u), 1, (__int64)v16);
  v82 = v17;
  if ( v17 )
  {
    if ( !v77 && v17 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344253LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v79[0], 3344253LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v82, 3344258LL);
    NtfsRaiseStatusInternal(a1, v82, 0, v79[0], 3344258LL);
  }
  v19 = *v16;
  v84 = v19;
  v20 = (int *)(v19 + 184);
  v21 = *(_DWORD *)(v19 + 184);
  if ( (v21 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v19, 0LL, v18);
    v21 = *(_DWORD *)(v19 + 184);
  }
  if ( (v21 & 8) != 0 )
  {
    v78 = 1;
    v22 = v84;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v84 + 168),
            (_DWORD *)(*(_QWORD *)(v84 + 168) + 8LL),
            *(_DWORD *)(v84 + 240),
            (PCUNICODE_STRING)(v84 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v100)
      && (*(_DWORD *)(v22 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3344287, 0, *(_QWORD *)(v22 + 168) + 8LL, *(_QWORD *)(v22 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3344287LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v22 + 168) + 8, *(_QWORD *)(v22 + 168), 3344287LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v79, (int *)v100[0], 1, v100);
  }
  v23 = v84;
  NtfsPreloadAllocationInternal(a1, v84, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v88 = (struct _CC_FILE_SIZES *)(v23 + 24);
  v24 = *(_QWORD *)(v23 + 24);
  if ( v24 < 0x100000 )
  {
    v25 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      a1,
      0LL,
      v23,
      (v24 + *(unsigned int *)(v25 + 472)) >> *(_BYTE *)(v25 + 480),
      ((*(unsigned int *)(v25 + 472) + 0x100000LL) >> *(_BYTE *)(v25 + 480))
    - ((v24 + *(unsigned int *)(v25 + 472)) >> *(_BYTE *)(v25 + 480)),
      0,
      0LL);
    v24 = *(_QWORD *)(v19 + 24);
  }
  v26 = ((v24 + 4095) / 4096) & 0xFFFFFFF8LL;
  v101 = ((v24 + 4095) / 4096) & 0xFFFFFFF8;
  v27 = v26 >> 3;
  v89 = (_FILE_OBJECT **)(v26 >> 3);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v26 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, v26 >> 3);
  v29 = ExAllocatePoolWithTag((POOL_TYPE)17, v26 >> 3, 0x62547854u);
  v30 = v29;
  *(_QWORD *)(a2 + 328) = v29;
  v102 = v29;
  v31 = v26 >> 5;
  v96 = v26 >> 5;
  if ( v26 >> 5 )
  {
    if ( ((unsigned __int8)v29 & 4) != 0 )
    {
      *v29 = -1;
      v96 = --v31;
      if ( !v31 )
        goto LABEL_44;
      v30 = v29 + 1;
      v102 = v29 + 1;
    }
    memset(v30, 0xFFu, 8 * (v31 >> 1));
    v27 = (SIZE_T)v89;
    if ( (v31 & 1) != 0 )
      *((_DWORD *)v30 + v31 - 1) = -1;
  }
LABEL_44:
  v32 = ExAllocatePoolWithTag((POOL_TYPE)17, v27, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v32;
  memset(v32, 0, v27);
  *(_DWORD *)(a2 + 304) = v26;
  *(_DWORD *)(a2 + 320) = v26;
  *(_DWORD *)(a2 + 336) = v26;
  *(_DWORD *)(a2 + 300) = v26;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  v33 = v84;
  NtfsCreateInternalAttributeStream(a1, v84, 0, 8, 0LL, 0LL);
  v89 = (_FILE_OBJECT **)(v33 + 264);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v33 + 264), 0, 1u);
  v34 = v88;
  if ( (*v20 & 0x20000) != 0 )
  {
    QuadPart = v88->AllocationSize.QuadPart;
    if ( *(_QWORD *)(v33 + 32) < v88->AllocationSize.QuadPart )
    {
      if ( QuadPart >= *(_QWORD *)(v33 + 448) )
        QuadPart = *(_QWORD *)(v33 + 448);
      if ( QuadPart > *(_QWORD *)(v33 + 40) )
      {
        if ( (*v20 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344371LL);
        v58 = *v20;
        if ( (*v20 & 0x20000) == 0 )
          goto LABEL_258;
        v59 = *(_QWORD *)(v33 + 448);
        if ( v59 >= QuadPart )
        {
          if ( *(_QWORD *)(v33 + 40) <= QuadPart )
          {
LABEL_258:
            *(_QWORD *)(v33 + 40) = QuadPart;
            goto LABEL_45;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v84 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v61 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v61 < v59 )
            {
              if ( (v58 & 0x200) != 0 && v59 != v61 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344371LL);
              *(_QWORD *)(v33 + 448) = v61;
            }
            v34 = v88;
            goto LABEL_258;
          }
          if ( (v58 & 0x200) == 0 )
          {
LABEL_257:
            *(_QWORD *)(v33 + 448) = QuadPart;
            goto LABEL_258;
          }
          v60 = v59 == QuadPart;
        }
        else
        {
          v60 = (*v20 & 0x200) == 0;
        }
        if ( !v60 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344371LL);
        goto LABEL_257;
      }
    }
  }
LABEL_45:
  v35 = v84;
  v36 = (_QWORD *)(v84 + 32);
  *(_QWORD *)(v84 + 32) = v34->AllocationSize.QuadPart;
  NtfsWriteFileSizes(a1, v35, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v77 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v37 = v34;
  v38 = (LARGE_INTEGER *)v84;
  v39 = v89;
  NtfsSetCcFileSizes(*v89, v84, v37);
  v40 = v38[5];
  if ( v40.QuadPart != *v36 )
  {
    FileOffset = v38[5];
    v86 = *v36 - 1LL;
    StartOffset = v40;
    while ( v40.QuadPart <= v86 )
    {
      v41.QuadPart = v40.QuadPart + 4095;
      EndOffset = v41;
      if ( v41.QuadPart > v86 )
        v41.QuadPart = v86;
      EndOffset = v41;
      CcZeroData(*v39, &StartOffset, &EndOffset, 1u);
      v40.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    ++v86;
    v42 = v84;
    v43 = v84 + 144;
    v89 = (_FILE_OBJECT **)(v84 + 104);
    FsRtlAcquireHeaderMutex(v84 + 104, v84 + 144);
    if ( (*(_DWORD *)(v42 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344471LL);
    v44 = *(_DWORD *)(v42 + 184);
    if ( (v44 & 0x20000) == 0 )
      goto LABEL_57;
    v62 = (unsigned __int64 *)(v84 + 448);
    v63 = (unsigned __int64 *)(v84 + 32);
    v64 = *(_QWORD *)(v84 + 448);
    v65 = *(_QWORD *)(v84 + 32);
    if ( v64 < v65 )
    {
      v66 = (*(_DWORD *)(v42 + 184) & 0x200) == 0;
      goto LABEL_272;
    }
    if ( *(_QWORD *)(v84 + 40) > v65 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v84 + 272) + 16LL) || v65 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v44 & 0x200) == 0 )
        {
LABEL_275:
          v68 = *v63;
LABEL_276:
          *v62 = v68;
          goto LABEL_57;
        }
        v66 = v64 == v65;
LABEL_272:
        if ( !v66 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344471LL);
        goto LABEL_275;
      }
      v67 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v67 < v64 )
      {
        if ( (v44 & 0x200) != 0 && v64 != v67 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344471LL);
        v68 = (*v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_276;
      }
    }
LABEL_57:
    v45 = v84;
    *(_QWORD *)(v84 + 40) = *(_QWORD *)(v84 + 32);
    FsRtlReleaseHeaderMutex(v89, v43);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v45 + 272) + 16LL),
      &FileOffset,
      v86 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 3344484LL);
      NtfsRaiseStatusInternal(a1, IoStatus.Status, *(_QWORD *)(v84 + 168) + 8, *(_QWORD *)(v84 + 168), 3344484LL);
    }
    NtfsWriteFileSizes(a1, v84, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v79 + 312LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    }
    v69 = *(_QWORD *)(*(_QWORD *)v79 + 312LL);
    if ( v69 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v69 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v79 + 312LL) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v79 + 312LL));
    }
    *(_QWORD *)(*(_QWORD *)v79 + 312LL) = a2;
  }
  if ( v80 )
  {
    if ( a1 && *(_DWORD *)(a1 + 20) )
    {
      for ( j = 0; j < 2; ++j )
      {
        v74 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v74 || v74 == *(_QWORD *)v79 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)v79;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(a1, *(__int64 *)v79);
      if ( a1 )
      {
        v71 = 0;
        v72 = *(_QWORD *)v79;
        while ( v71 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v71 + 40) == v72 )
            *(_QWORD *)(a1 + 8LL * v71 + 40) = 0LL;
          ++v71;
        }
      }
    }
  }
  if ( v78 )
    NtfsCleanupAttributeContext(a1, v100);
  if ( Bcb )
    CcUnpinData(Bcb);
}
