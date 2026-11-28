/*
 * XREFs of TxfInitializeTopsStream @ 0x1C0167878
 * Callers:
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0015A30 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0048410 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C0059070 (WPP_SF_sq_guid_s.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C7C8 (NtfsAddPagingIoToFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C020FC90 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  char v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int i; // ecx
  int v11; // ecx
  SIZE_T v12; // rdi
  unsigned int v13; // eax
  _QWORD *v14; // rcx
  __int64 *v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rsi
  int *v18; // r13
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // r8
  unsigned __int64 v23; // r12
  SIZE_T v24; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v26; // rax
  void *v27; // rdx
  unsigned __int64 v28; // r8
  PVOID v29; // rax
  __int64 v30; // rdi
  struct _CC_FILE_SIZES *v31; // r12
  __int64 v32; // rdi
  _QWORD *v33; // rsi
  struct _CC_FILE_SIZES *v34; // r8
  LARGE_INTEGER *v35; // rdi
  PFILE_OBJECT *v36; // r12
  LARGE_INTEGER v37; // rax
  LARGE_INTEGER v38; // rax
  __int64 v39; // rdi
  __int64 v40; // r13
  int v41; // edx
  __int64 v42; // rdi
  char v43; // al
  char v44; // al
  __int64 v45; // rdi
  __int16 v46; // dx
  _QWORD *v47; // r9
  __int16 v48; // ax
  _WORD *v49; // rcx
  char *v50; // rdx
  __int64 v51; // r15
  _QWORD *v52; // rcx
  unsigned __int64 v53; // rcx
  signed __int64 QuadPart; // rsi
  int v55; // r8d
  signed __int64 v56; // rdx
  bool v57; // zf
  signed __int64 v58; // r12
  unsigned __int64 *v59; // rsi
  unsigned __int64 *v60; // r12
  signed __int64 v61; // r8
  signed __int64 v62; // rcx
  bool v63; // zf
  signed __int64 v64; // rcx
  unsigned __int64 v65; // rax
  __int64 v66; // rcx
  const char *v67; // rdi
  unsigned int v68; // eax
  __int64 v69; // rdx
  unsigned int j; // eax
  __int64 v71; // rdx
  size_t Size; // [rsp+A0h] [rbp-230h]
  size_t Sizea; // [rsp+A0h] [rbp-230h]
  unsigned __int8 v74; // [rsp+D8h] [rbp-1F8h]
  char v75; // [rsp+D9h] [rbp-1F7h]
  int v76[2]; // [rsp+E0h] [rbp-1F0h] BYREF
  char v77; // [rsp+E8h] [rbp-1E8h]
  unsigned __int16 *v78; // [rsp+F0h] [rbp-1E0h] BYREF
  unsigned int v79; // [rsp+F8h] [rbp-1D8h]
  char v80; // [rsp+FCh] [rbp-1D4h]
  __int64 v81; // [rsp+100h] [rbp-1D0h]
  PVOID Bcb; // [rsp+108h] [rbp-1C8h] BYREF
  SIZE_T v83; // [rsp+110h] [rbp-1C0h]
  __int64 v84; // [rsp+118h] [rbp-1B8h]
  __int64 v85; // [rsp+120h] [rbp-1B0h]
  struct _CC_FILE_SIZES *v86; // [rsp+128h] [rbp-1A8h]
  unsigned int v87; // [rsp+130h] [rbp-1A0h]
  int v88; // [rsp+134h] [rbp-19Ch] BYREF
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-198h] BYREF
  LARGE_INTEGER StartOffset; // [rsp+140h] [rbp-190h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+148h] [rbp-188h] BYREF
  UNICODE_STRING v92; // [rsp+150h] [rbp-180h] BYREF
  unsigned __int64 v93; // [rsp+160h] [rbp-170h]
  _DWORD *v94; // [rsp+168h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+170h] [rbp-160h] BYREF
  __int64 v96[12]; // [rsp+188h] [rbp-148h] BYREF
  int v97; // [rsp+1E8h] [rbp-E8h]
  _DWORD *v98; // [rsp+1F0h] [rbp-E0h]
  UNICODE_STRING v99; // [rsp+1F8h] [rbp-D8h] BYREF
  __int16 v100; // [rsp+208h] [rbp-C8h]
  __int16 v101; // [rsp+20Ah] [rbp-C6h]
  _QWORD *v102; // [rsp+210h] [rbp-C0h]
  _QWORD Source1[2]; // [rsp+218h] [rbp-B8h] BYREF
  _QWORD v104[14]; // [rsp+228h] [rbp-A8h] BYREF

  v80 = a3;
  v94 = a1;
  v83 = a2 + 280;
  *(_QWORD *)v76 = 0LL;
  *(_QWORD *)&v92.Length = 393220LL;
  v92.Buffer = (PWCH)L"$T";
  Bcb = 0LL;
  v6 = 0;
  v77 = 0;
  *(_QWORD *)&v99.Length = 0LL;
  v99.Buffer = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  memset(v96, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6224) )
  {
    v8 = *(_QWORD *)(v7 + 6216);
    v85 = v8;
    if ( !v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3343456LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v85 = v8;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v8, 0);
  v79 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v8, (__int64)&NtfsTopsName, 0LL, v76);
  if ( v79 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v79, 3343502LL);
    NtfsRaiseStatusInternal((__int64)a1, v79, 0, *(_QWORD *)(v85 + 168), 3343502LL);
  }
  if ( *(_QWORD *)v76 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v76, 0);
    *(_QWORD *)v76 = 0LL;
  }
  v9 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v76 = v9;
  if ( v9 )
  {
    v74 = 0;
  }
  else
  {
    v74 = 1;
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
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343563LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v85 + 168), 3343563LL);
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
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343582LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v85 + 168), 3343582LL);
    }
    v9 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v76 = v9;
  }
  if ( *(_QWORD *)(v9 + 112) )
  {
    v77 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb((__int64)a1, v9, 1);
    v77 = 1;
    v9 = *(_QWORD *)v76;
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v87 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == v9 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v11 = *(_DWORD *)(v9 + 176);
  if ( (v11 & 0x4000) != 0 || (v11 & 0x800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      v67 = "encrypted";
      if ( (*(_DWORD *)(v9 + 176) & 0x4000) == 0 )
        v67 = "compressed";
      WPP_SF_sq_guid_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19LL,
        (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
        (__int64)"TxfInitializeTopsStream",
        a2,
        a2 + 672,
        (__int64)v67);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343640LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v85 + 168), 3343640LL);
  }
  *(_DWORD *)(v9 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v76 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v76, 0LL);
  if ( !v74 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(__int64 *)v76,
            (_DWORD *)(*(_QWORD *)v76 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v96) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343738LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3343738LL);
    }
    if ( *(_DWORD *)v96[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343725LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3343725LL);
    }
    if ( (*(_BYTE *)(v96[1] + 22) & 0xA) != 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( v96[5] )
      {
        LODWORD(Size) = 0;
        v43 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v76, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v96);
      }
      else
      {
        v43 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v76, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v96);
      }
      if ( v43 )
      {
        while ( 1 )
        {
          if ( v96[5] )
          {
            LODWORD(Sizea) = 0;
            v44 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v76, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v96);
          }
          else
          {
            v44 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v76, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v96);
          }
          if ( !v44 )
            break;
          v45 = v96[0];
          v46 = *(unsigned __int8 *)(v96[0] + 9);
          v100 = 2 * v46;
          v101 = 2 * v46;
          v47 = (_QWORD *)(*(unsigned __int16 *)(v96[0] + 10) + v96[0]);
          v102 = v47;
          if ( *(_DWORD *)v96[0] != 256 || 2 * v46 != 18 )
            goto LABEL_77;
          v53 = *v47 - *(_QWORD *)L"$TXF_DATA";
          if ( *v47 == *(_QWORD *)L"$TXF_DATA" )
          {
            v53 = v47[1] - *(_QWORD *)L"_DATA";
            if ( !v53 )
              v53 = *((unsigned __int16 *)v47 + 8) - (unsigned __int64)aTxfData[8];
          }
          if ( !v53 )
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
            if ( *(_DWORD *)v96[0] != 128
              || (_BYTE)v46 && (v46 != v92.Length >> 1 || memcmp(v47, v92.Buffer, v92.Length))
              || (v48 = *(_WORD *)(v45 + 12), (v48 & 0x40FF) != 0)
              || (!*(_BYTE *)(v45 + 8) || !*(_QWORD *)(v45 + 16)) && (v48 & 0xC0FF) != 0 )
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
    NtfsCleanupAttributeContext((__int64)a1, v96);
    if ( v6 )
    {
      *(_DWORD *)(*(_QWORD *)v76 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343882LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3343882LL);
    }
  }
  memset(v96, 0, 0x58uLL);
  v99.Length = 0;
  v12 = v83 + 8;
  v13 = NtOfsCreateAttributeEx((__int64)a1, *(__int64 *)v76, &v99, 128, 2 * (v74 ^ 1u), 1, (__int16 **)(v83 + 8));
  v79 = v13;
  if ( v13 )
  {
    if ( !v74 && v13 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343937LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3343937LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v79, 3343942LL);
    NtfsRaiseStatusInternal((__int64)a1, v79, 0, v76[0], 3343942LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)v12 + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)v12 + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)v12 + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v96)
    && (*(_DWORD *)(*(_QWORD *)v12 + 496LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343952,
      0,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330650LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3343952LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v12 + 168LL),
      3343952LL);
  }
  NtfsMapAttributeValue((__int64)a1, *(__int64 *)v76, (PVOID *)&v78, &v88, &Bcb, v96);
  if ( v74 )
  {
    memset(v104, 0, 0x64uLL);
    v14 = v104;
    v78 = (unsigned __int16 *)v104;
    if ( v96[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v14 = v78;
      }
    }
    else
    {
      v96[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v14, 0, 0x64uLL);
    *v78 = 10;
    v78[1] = 100;
    *((_DWORD *)v78 + 20) = -1;
    *((_DWORD *)v78 + 21) = -1;
    *((_DWORD *)v78 + 22) = -1;
    v78[48] = -1;
    v78[49] = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        0LL,
        0LL,
        0,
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
        0LL,
        0LL,
        0,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
    }
    *((_DWORD *)v78 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v78 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      (__int64)a1,
      *(__int64 *)v76,
      0,
      (char *)v78,
      v78[1],
      1,
      1,
      0,
      0,
      v96);
    v15 = (__int64 *)(a2 + 288);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 288) + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v15 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v15, v96[0]);
  }
  else
  {
    v49 = v78;
    v50 = (char *)(v78 + 4);
    v51 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v78 + 4);
    if ( v80 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v50, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v51);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344039LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3344039LL);
      }
    }
    else
    {
      if ( v88 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v51);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344014LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3344014LL);
      }
      if ( *v49 != 10 || v49[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v51);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343999LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3343999LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v52 = v78;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v78 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v52[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v78 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v78 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v78 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    if ( *((_DWORD *)v78 + 1) != *(_DWORD *)(a2 + 584) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          v51);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344112LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3344112LL);
    }
  }
  v75 = 0;
  NtfsCleanupAttributeContext((__int64)a1, v96);
  memset(v96, 0, 0x58uLL);
  v16 = NtOfsCreateAttributeEx((__int64)a1, *(__int64 *)v76, &v92, 128, 2 * (v74 ^ 1u), 1, (__int16 **)(a2 + 280));
  v79 = v16;
  if ( v16 )
  {
    if ( !v74 && v16 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344253LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v76[0], 3344253LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v79, 3344258LL);
    NtfsRaiseStatusInternal((__int64)a1, v79, 0, v76[0], 3344258LL);
  }
  v17 = *(_QWORD *)(a2 + 280);
  v81 = v17;
  v18 = (int *)(v17 + 184);
  v19 = *(_DWORD *)(v17 + 184);
  if ( (v19 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v17, 0LL);
    v19 = *(_DWORD *)(v17 + 184);
  }
  if ( (v19 & 8) != 0 )
  {
    v75 = 1;
    v20 = v81;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v81 + 168),
            (_DWORD *)(*(_QWORD *)(v81 + 168) + 8LL),
            *(_DWORD *)(v81 + 240),
            (PCUNICODE_STRING)(v81 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v96)
      && (*(_DWORD *)(v20 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        3344287,
        0,
        *(_QWORD *)(v20 + 168) + 8LL,
        *(_QWORD *)(v20 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3344287LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 3344287LL);
    }
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v76, v96[0], 1, v96);
  }
  v21 = v81;
  NtfsPreloadAllocationInternal((__int64)a1, v81, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v86 = (struct _CC_FILE_SIZES *)(v21 + 24);
  v22 = *(_QWORD *)(v21 + 24);
  if ( v22 < 0x100000 )
  {
    NtfsAddAllocation((__int64)a1, 0LL, v21);
    v22 = *(_QWORD *)(v17 + 24);
  }
  v23 = ((v22 + 4095) / 4096) & 0xFFFFFFF8LL;
  v97 = ((v22 + 4095) / 4096) & 0xFFFFFFF8;
  v24 = v23 >> 3;
  v83 = v23 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v23 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, v23 >> 3);
  v26 = ExAllocatePoolWithTag((POOL_TYPE)17, v23 >> 3, 0x62547854u);
  v27 = v26;
  *(_QWORD *)(a2 + 328) = v26;
  v98 = v26;
  v28 = v23 >> 5;
  v93 = v23 >> 5;
  if ( v23 >> 5 )
  {
    if ( ((unsigned __int8)v26 & 4) != 0 )
    {
      *v26 = -1;
      v93 = --v28;
      if ( !v28 )
        goto LABEL_44;
      v27 = v26 + 1;
      v98 = v26 + 1;
    }
    memset(v27, 0xFFu, 8 * (v28 >> 1));
    v24 = v83;
    if ( (v28 & 1) != 0 )
      *((_DWORD *)v27 + v28 - 1) = -1;
  }
LABEL_44:
  v29 = ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v29;
  memset(v29, 0, v24);
  *(_DWORD *)(a2 + 304) = v23;
  *(_DWORD *)(a2 + 320) = v23;
  *(_DWORD *)(a2 + 336) = v23;
  *(_DWORD *)(a2 + 300) = v23;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  v30 = v81;
  NtfsCreateInternalAttributeStream((__int64)a1, v81, 0, 8, 0LL, 0LL);
  v83 = v30 + 264;
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v30 + 264), 0, 1u);
  v31 = v86;
  if ( (*v18 & 0x20000) != 0 )
  {
    QuadPart = v86->AllocationSize.QuadPart;
    if ( *(_QWORD *)(v30 + 32) < v86->AllocationSize.QuadPart )
    {
      if ( QuadPart >= *(_QWORD *)(v30 + 448) )
        QuadPart = *(_QWORD *)(v30 + 448);
      if ( QuadPart > *(_QWORD *)(v30 + 40) )
      {
        if ( (*v18 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344371LL);
        v55 = *v18;
        if ( (*v18 & 0x20000) == 0 )
          goto LABEL_258;
        v56 = *(_QWORD *)(v30 + 448);
        if ( v56 >= QuadPart )
        {
          if ( *(_QWORD *)(v30 + 40) <= QuadPart )
          {
LABEL_258:
            *(_QWORD *)(v30 + 40) = QuadPart;
            goto LABEL_45;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v81 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v58 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v58 < v56 )
            {
              if ( (v55 & 0x200) != 0 && v56 != v58 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344371LL);
              *(_QWORD *)(v30 + 448) = v58;
            }
            v31 = v86;
            goto LABEL_258;
          }
          if ( (v55 & 0x200) == 0 )
          {
LABEL_257:
            *(_QWORD *)(v30 + 448) = QuadPart;
            goto LABEL_258;
          }
          v57 = v56 == QuadPart;
        }
        else
        {
          v57 = (*v18 & 0x200) == 0;
        }
        if ( !v57 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344371LL);
        goto LABEL_257;
      }
    }
  }
LABEL_45:
  v32 = v81;
  v33 = (_QWORD *)(v81 + 32);
  *(_QWORD *)(v81 + 32) = v31->AllocationSize.QuadPart;
  NtfsWriteFileSizes((__int64)a1, v32, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v74 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v34 = v31;
  v35 = (LARGE_INTEGER *)v81;
  v36 = (PFILE_OBJECT *)v83;
  NtfsSetCcFileSizes(*(_FILE_OBJECT **)v83, v81, v34);
  v37 = v35[5];
  if ( v37.QuadPart != *v33 )
  {
    FileOffset = v35[5];
    v84 = *v33 - 1LL;
    StartOffset = v37;
    while ( v37.QuadPart <= v84 )
    {
      v38.QuadPart = v37.QuadPart + 4095;
      EndOffset = v38;
      if ( v38.QuadPart > v84 )
        v38.QuadPart = v84;
      EndOffset = v38;
      CcZeroData(*v36, &StartOffset, &EndOffset, 1u);
      v37.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    ++v84;
    v39 = v81;
    v40 = v81 + 144;
    v83 = v81 + 104;
    FsRtlAcquireHeaderMutex(v81 + 104, v81 + 144);
    if ( (*(_DWORD *)(v39 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344471LL);
    v41 = *(_DWORD *)(v39 + 184);
    if ( (v41 & 0x20000) == 0 )
      goto LABEL_57;
    v59 = (unsigned __int64 *)(v81 + 448);
    v60 = (unsigned __int64 *)(v81 + 32);
    v61 = *(_QWORD *)(v81 + 448);
    v62 = *(_QWORD *)(v81 + 32);
    if ( v61 < v62 )
    {
      v63 = (*(_DWORD *)(v39 + 184) & 0x200) == 0;
      goto LABEL_272;
    }
    if ( *(_QWORD *)(v81 + 40) > v62 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v81 + 272) + 16LL) || v62 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v41 & 0x200) == 0 )
        {
LABEL_275:
          v65 = *v60;
LABEL_276:
          *v59 = v65;
          goto LABEL_57;
        }
        v63 = v61 == v62;
LABEL_272:
        if ( !v63 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344471LL);
        goto LABEL_275;
      }
      v64 = (v62 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v64 < v61 )
      {
        if ( (v41 & 0x200) != 0 && v61 != v64 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344471LL);
        v65 = (*v60 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_276;
      }
    }
LABEL_57:
    v42 = v81;
    *(_QWORD *)(v81 + 40) = *(_QWORD *)(v81 + 32);
    FsRtlReleaseHeaderMutex(v83, v40);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v42 + 272) + 16LL),
      &FileOffset,
      v84 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3344484LL);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        IoStatus.Status,
        *(_QWORD *)(v81 + 168) + 8,
        *(_QWORD *)(v81 + 168),
        3344484LL);
    }
    NtfsWriteFileSizes((__int64)a1, v81, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v76 + 312LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    }
    v66 = *(_QWORD *)(*(_QWORD *)v76 + 312LL);
    if ( v66 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v66 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v76 + 312LL) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v76 + 312LL));
    }
    *(_QWORD *)(*(_QWORD *)v76 + 312LL) = a2;
  }
  if ( v77 )
  {
    if ( a1 && a1[5] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v71 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v71 || v71 == *(_QWORD *)v76 )
        {
          *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v76;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv((__int64)a1, *(__int64 *)v76);
      if ( a1 )
      {
        v68 = 0;
        v69 = *(_QWORD *)v76;
        while ( v68 < 2 )
        {
          if ( *(_QWORD *)&a1[2 * v68 + 10] == v69 )
            *(_QWORD *)&a1[2 * v68 + 10] = 0LL;
          ++v68;
        }
      }
    }
  }
  if ( v75 )
    NtfsCleanupAttributeContext((__int64)a1, v96);
  if ( Bcb )
    CcUnpinData(Bcb);
}
