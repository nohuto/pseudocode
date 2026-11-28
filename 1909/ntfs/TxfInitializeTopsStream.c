/*
 * XREFs of TxfInitializeTopsStream @ 0x1C016A42C
 * Callers:
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C001B7B0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047E50 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C0058AB0 (WPP_SF_sq_guid_s.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C808 (NtfsAddPagingIoToFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C020F520 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  char v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int i; // ecx
  int v11; // ecx
  _FILE_OBJECT **v12; // rdi
  unsigned int Attribute; // eax
  _QWORD *v14; // rcx
  __int64 *v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rsi
  int *v18; // r13
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned __int64 v24; // r12
  SIZE_T v25; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v27; // rax
  void *v28; // rdx
  unsigned __int64 v29; // r8
  PVOID v30; // rax
  __int64 v31; // rdi
  struct _CC_FILE_SIZES *v32; // r12
  __int64 v33; // rdi
  _QWORD *v34; // rsi
  struct _CC_FILE_SIZES *v35; // r8
  LARGE_INTEGER *v36; // rdi
  PFILE_OBJECT *v37; // r12
  LARGE_INTEGER v38; // rax
  LARGE_INTEGER v39; // rax
  __int64 v40; // rdi
  __int64 v41; // r13
  int v42; // edx
  __int64 v43; // rdi
  char v44; // al
  char v45; // al
  __int64 v46; // rdi
  __int16 v47; // dx
  _QWORD *v48; // r9
  __int16 v49; // ax
  _WORD *v50; // rcx
  char *v51; // rdx
  __int64 v52; // r15
  _QWORD *v53; // rcx
  unsigned __int64 v54; // rcx
  signed __int64 QuadPart; // rsi
  int v56; // r8d
  signed __int64 v57; // rdx
  bool v58; // zf
  signed __int64 v59; // r12
  unsigned __int64 *v60; // rsi
  unsigned __int64 *v61; // r12
  signed __int64 v62; // r8
  signed __int64 v63; // rcx
  bool v64; // zf
  signed __int64 v65; // rcx
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  const char *v68; // rdi
  unsigned int v69; // eax
  __int64 v70; // rdx
  unsigned int j; // eax
  __int64 v72; // rdx
  char v73[8]; // [rsp+90h] [rbp-240h]
  size_t Size; // [rsp+A0h] [rbp-230h]
  size_t Sizea; // [rsp+A0h] [rbp-230h]
  unsigned __int8 v76; // [rsp+D8h] [rbp-1F8h]
  char v77; // [rsp+D9h] [rbp-1F7h]
  int v78[2]; // [rsp+E0h] [rbp-1F0h] BYREF
  char v79; // [rsp+E8h] [rbp-1E8h]
  unsigned __int16 *v80; // [rsp+F0h] [rbp-1E0h] BYREF
  unsigned int v81; // [rsp+F8h] [rbp-1D8h]
  char v82; // [rsp+FCh] [rbp-1D4h]
  __int64 v83; // [rsp+100h] [rbp-1D0h]
  PVOID Bcb; // [rsp+108h] [rbp-1C8h] BYREF
  _FILE_OBJECT **v85; // [rsp+110h] [rbp-1C0h]
  __int64 v86; // [rsp+118h] [rbp-1B8h]
  __int64 v87; // [rsp+120h] [rbp-1B0h]
  struct _CC_FILE_SIZES *v88; // [rsp+128h] [rbp-1A8h]
  unsigned int v89; // [rsp+130h] [rbp-1A0h]
  int v90; // [rsp+134h] [rbp-19Ch] BYREF
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-198h] BYREF
  LARGE_INTEGER StartOffset; // [rsp+140h] [rbp-190h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+148h] [rbp-188h] BYREF
  __int64 v94; // [rsp+150h] [rbp-180h]
  void *Buf2; // [rsp+158h] [rbp-178h]
  unsigned __int64 v96; // [rsp+160h] [rbp-170h]
  _DWORD *v97; // [rsp+168h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+170h] [rbp-160h] BYREF
  __int64 v99[12]; // [rsp+188h] [rbp-148h] BYREF
  int v100; // [rsp+1E8h] [rbp-E8h]
  _DWORD *v101; // [rsp+1F0h] [rbp-E0h]
  __int64 v102; // [rsp+1F8h] [rbp-D8h]
  __int64 v103; // [rsp+200h] [rbp-D0h]
  __int16 v104; // [rsp+208h] [rbp-C8h]
  __int16 v105; // [rsp+20Ah] [rbp-C6h]
  _QWORD *v106; // [rsp+210h] [rbp-C0h]
  _QWORD Source1[2]; // [rsp+218h] [rbp-B8h] BYREF
  _QWORD v108[14]; // [rsp+228h] [rbp-A8h] BYREF

  v82 = a3;
  v97 = a1;
  v85 = (_FILE_OBJECT **)(a2 + 280);
  *(_QWORD *)v78 = 0LL;
  v94 = 393220LL;
  Buf2 = L"$T";
  Bcb = 0LL;
  v6 = 0;
  v79 = 0;
  v102 = 0LL;
  v103 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  memset(v99, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6224) )
  {
    v8 = *(_QWORD *)(v7 + 6216);
    v87 = v8;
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
    v87 = v8;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v8, 0);
  v81 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v8, (__int64)&NtfsTopsName, 0LL, v78);
  if ( v81 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v81, 3343502LL);
    NtfsRaiseStatusInternal((__int64)a1, v81, 0, *(_QWORD *)(v87 + 168), 3343502LL);
  }
  if ( *(_QWORD *)v78 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v78, 0);
    *(_QWORD *)v78 = 0LL;
  }
  v9 = NtfsInitializeFileInDirectory((__int64)a1, v8, 0LL, (__int16 *)&NtfsTopsName, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v78 = v9;
  if ( v9 )
  {
    v76 = 0;
  }
  else
  {
    v76 = 1;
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
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343563LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v87 + 168), 3343563LL);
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
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343582LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v87 + 168), 3343582LL);
    }
    v9 = NtfsInitializeFileInDirectory((__int64)a1, v8, 0LL, (__int16 *)&NtfsTopsName, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v78 = v9;
  }
  if ( *(_QWORD *)(v9 + 112) )
  {
    v79 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb((__int64)a1, v9, 1);
    v79 = 1;
    v9 = *(_QWORD *)v78;
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v89 = i;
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
      && (!a1 || (a1[4] & 0x100000) == 0) )
    {
      v68 = "encrypted";
      if ( (*(_DWORD *)(v9 + 176) & 0x4000) == 0 )
        v68 = "compressed";
      WPP_SF_sq_guid_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19LL,
        (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
        (__int64)"TxfInitializeTopsStream",
        a2,
        a2 + 672,
        (__int64)v68);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343640LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v87 + 168), 3343640LL);
  }
  *(_DWORD *)(v9 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v78 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v78, 0LL);
  if ( !v76 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(__int64 *)v78,
            (_DWORD *)(*(_QWORD *)v78 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v99) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3343738LL);
    }
    if ( *(_DWORD *)v99[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3343725LL);
    }
    if ( (*(_BYTE *)(v99[1] + 22) & 0xA) != 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( v99[5] )
      {
        LODWORD(Size) = 0;
        v44 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v78, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v99);
      }
      else
      {
        v44 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v78, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v99);
      }
      if ( v44 )
      {
        while ( 1 )
        {
          if ( v99[5] )
          {
            LODWORD(Sizea) = 0;
            v45 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v78, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v99);
          }
          else
          {
            v45 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v78, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v99);
          }
          if ( !v45 )
            break;
          v46 = v99[0];
          v47 = *(unsigned __int8 *)(v99[0] + 9);
          v104 = 2 * v47;
          v105 = 2 * v47;
          v48 = (_QWORD *)(*(unsigned __int16 *)(v99[0] + 10) + v99[0]);
          v106 = v48;
          if ( *(_DWORD *)v99[0] != 256 || 2 * v47 != 18 )
            goto LABEL_77;
          v54 = *v48 - *(_QWORD *)L"$TXF_DATA";
          if ( *v48 == *(_QWORD *)L"$TXF_DATA" )
          {
            v54 = v48[1] - *(_QWORD *)L"_DATA";
            if ( !v54 )
              v54 = *((unsigned __int16 *)v48 + 8) - (unsigned __int64)aTxfData[8];
          }
          if ( !v54 )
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
            if ( *(_DWORD *)v99[0] != 128
              || (_BYTE)v47 && (v47 != (unsigned __int16)v94 >> 1 || memcmp(v48, Buf2, (unsigned __int16)v94))
              || (v49 = *(_WORD *)(v46 + 12), (v49 & 0x40FF) != 0)
              || (!*(_BYTE *)(v46 + 8) || !*(_QWORD *)(v46 + 16)) && (v49 & 0xC0FF) != 0 )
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
    NtfsCleanupAttributeContext((__int64)a1, v99);
    if ( v6 )
    {
      *(_DWORD *)(*(_QWORD *)v78 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3343882LL);
    }
  }
  memset(v99, 0, 0x58uLL);
  LOWORD(v102) = 0;
  v12 = v85 + 1;
  Attribute = NtOfsCreateAttributeEx((int)a1, 2 * (v76 ^ 1u), 1, (__int64)(v85 + 1));
  v81 = Attribute;
  if ( Attribute )
  {
    if ( !v76 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3343937LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v81, 3343942LL);
    NtfsRaiseStatusInternal((__int64)a1, v81, 0, v78[0], 3343942LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *((_QWORD *)*v12 + 21),
          (_DWORD *)(*((_QWORD *)*v12 + 21) + 8LL),
          *((_DWORD *)*v12 + 60),
          (PCUNICODE_STRING)((char *)*v12 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v99)
    && (*((_DWORD *)*v12 + 124) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343952,
      0,
      *((_QWORD *)*v12 + 21) + 8LL,
      *((_QWORD *)*v12 + 21),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330650LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3343952LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)*v12 + 21) + 8, *((_QWORD *)*v12 + 21), 3343952LL);
  }
  NtfsMapAttributeValue((__int64)a1, v78[0], (PVOID *)&v80, &v90, &Bcb, v99);
  if ( v76 )
  {
    memset(v108, 0, 0x64uLL);
    v14 = v108;
    v80 = (unsigned __int16 *)v108;
    if ( v99[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v14 = v80;
      }
    }
    else
    {
      v99[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v14, 0, 0x64uLL);
    *v80 = 10;
    v80[1] = 100;
    *((_DWORD *)v80 + 20) = -1;
    *((_DWORD *)v80 + 21) = -1;
    *((_DWORD *)v80 + 22) = -1;
    v80[48] = -1;
    v80[49] = -1;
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
    *((_DWORD *)v80 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v80 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      (__int64)a1,
      *(__int64 *)v78,
      0,
      (char *)v80,
      v80[1],
      1,
      1u,
      0,
      0,
      v99);
    v15 = (__int64 *)(a2 + 288);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 288) + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v15 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v15, v99[0]);
  }
  else
  {
    v50 = v80;
    v51 = (char *)(v80 + 4);
    v52 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v80 + 4);
    if ( v82 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v51, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v52);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344039LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3344039LL);
      }
    }
    else
    {
      if ( v90 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v52);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344014LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3344014LL);
      }
      if ( *v50 != 10 || v50[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
            a2,
            v52);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343999LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3343999LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v53 = v80;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v80 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v53[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v80 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v80 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v80 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    if ( *((_DWORD *)v80 + 1) != *(_DWORD *)(a2 + 584) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTopsStream",
          a2,
          v52);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344112LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3344112LL);
    }
  }
  v77 = 0;
  NtfsCleanupAttributeContext((__int64)a1, v99);
  memset(v99, 0, 0x58uLL);
  v16 = NtOfsCreateAttributeEx((int)a1, 2 * (v76 ^ 1u), 1, a2 + 280);
  v81 = v16;
  if ( v16 )
  {
    if ( !v76 && v16 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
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
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v78[0], 3344253LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v81, 3344258LL);
    NtfsRaiseStatusInternal((__int64)a1, v81, 0, v78[0], 3344258LL);
  }
  v17 = *(_QWORD *)(a2 + 280);
  v83 = v17;
  v18 = (int *)(v17 + 184);
  v19 = *(_DWORD *)(v17 + 184);
  if ( (v19 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v17, 0LL);
    v19 = *(_DWORD *)(v17 + 184);
  }
  if ( (v19 & 8) != 0 )
  {
    v77 = 1;
    v20 = v83;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v83 + 168),
            (_DWORD *)(*(_QWORD *)(v83 + 168) + 8LL),
            *(_DWORD *)(v83 + 240),
            (PCUNICODE_STRING)(v83 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v99)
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
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v78, v99[0], 1, v99);
  }
  v21 = v83;
  NtfsPreloadAllocationInternal((__int64)a1, v83, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v88 = (struct _CC_FILE_SIZES *)(v21 + 24);
  v22 = *(_QWORD *)(v21 + 24);
  if ( v22 < 0x100000 )
  {
    v23 = *(_QWORD *)(a2 + 16);
    *(_DWORD *)v73 = 0;
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v21,
      (v22 + *(unsigned int *)(v23 + 480)) >> *(_BYTE *)(v23 + 488),
      ((*(unsigned int *)(v23 + 480) + 0x100000LL) >> *(_BYTE *)(v23 + 488))
    - ((v22 + *(unsigned int *)(v23 + 480)) >> *(_BYTE *)(v23 + 488)),
      *(_QWORD *)v73,
      0LL);
    v22 = *(_QWORD *)(v17 + 24);
  }
  v24 = ((v22 + 4095) / 4096) & 0xFFFFFFF8LL;
  v100 = ((v22 + 4095) / 4096) & 0xFFFFFFF8;
  v25 = v24 >> 3;
  v85 = (_FILE_OBJECT **)(v24 >> 3);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v24 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, v24 >> 3);
  v27 = ExAllocatePoolWithTag((POOL_TYPE)17, v24 >> 3, 0x62547854u);
  v28 = v27;
  *(_QWORD *)(a2 + 328) = v27;
  v101 = v27;
  v29 = v24 >> 5;
  v96 = v24 >> 5;
  if ( v24 >> 5 )
  {
    if ( ((unsigned __int8)v27 & 4) != 0 )
    {
      *v27 = -1;
      v96 = --v29;
      if ( !v29 )
        goto LABEL_44;
      v28 = v27 + 1;
      v101 = v27 + 1;
    }
    memset(v28, 0xFFu, 8 * (v29 >> 1));
    v25 = (SIZE_T)v85;
    if ( (v29 & 1) != 0 )
      *((_DWORD *)v28 + v29 - 1) = -1;
  }
LABEL_44:
  v30 = ExAllocatePoolWithTag((POOL_TYPE)17, v25, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v30;
  memset(v30, 0, v25);
  *(_DWORD *)(a2 + 304) = v24;
  *(_DWORD *)(a2 + 320) = v24;
  *(_DWORD *)(a2 + 336) = v24;
  *(_DWORD *)(a2 + 300) = v24;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  v31 = v83;
  NtfsCreateInternalAttributeStream((__int64)a1, v83, 0, 8, 0LL, 0LL);
  v85 = (_FILE_OBJECT **)(v31 + 264);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v31 + 264), 0, 1u);
  v32 = v88;
  if ( (*v18 & 0x20000) != 0 )
  {
    QuadPart = v88->AllocationSize.QuadPart;
    if ( *(_QWORD *)(v31 + 32) < v88->AllocationSize.QuadPart )
    {
      if ( QuadPart >= *(_QWORD *)(v31 + 448) )
        QuadPart = *(_QWORD *)(v31 + 448);
      if ( QuadPart > *(_QWORD *)(v31 + 40) )
      {
        if ( (*v18 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344371LL);
        v56 = *v18;
        if ( (*v18 & 0x20000) == 0 )
          goto LABEL_258;
        v57 = *(_QWORD *)(v31 + 448);
        if ( v57 >= QuadPart )
        {
          if ( *(_QWORD *)(v31 + 40) <= QuadPart )
          {
LABEL_258:
            *(_QWORD *)(v31 + 40) = QuadPart;
            goto LABEL_45;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v83 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v59 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v59 < v57 )
            {
              if ( (v56 & 0x200) != 0 && v57 != v59 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344371LL);
              *(_QWORD *)(v31 + 448) = v59;
            }
            v32 = v88;
            goto LABEL_258;
          }
          if ( (v56 & 0x200) == 0 )
          {
LABEL_257:
            *(_QWORD *)(v31 + 448) = QuadPart;
            goto LABEL_258;
          }
          v58 = v57 == QuadPart;
        }
        else
        {
          v58 = (*v18 & 0x200) == 0;
        }
        if ( !v58 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344371LL);
        goto LABEL_257;
      }
    }
  }
LABEL_45:
  v33 = v83;
  v34 = (_QWORD *)(v83 + 32);
  *(_QWORD *)(v83 + 32) = v32->AllocationSize.QuadPart;
  NtfsWriteFileSizes((__int64)a1, v33, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v76 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v35 = v32;
  v36 = (LARGE_INTEGER *)v83;
  v37 = v85;
  NtfsSetCcFileSizes(*v85, v83, v35);
  v38 = v36[5];
  if ( v38.QuadPart != *v34 )
  {
    FileOffset = v36[5];
    v86 = *v34 - 1LL;
    StartOffset = v38;
    while ( v38.QuadPart <= v86 )
    {
      v39.QuadPart = v38.QuadPart + 4095;
      EndOffset = v39;
      if ( v39.QuadPart > v86 )
        v39.QuadPart = v86;
      EndOffset = v39;
      CcZeroData(*v37, &StartOffset, &EndOffset, 1u);
      v38.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    ++v86;
    v40 = v83;
    v41 = v83 + 144;
    v85 = (_FILE_OBJECT **)(v83 + 104);
    FsRtlAcquireHeaderMutex(v83 + 104, v83 + 144);
    if ( (*(_DWORD *)(v40 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344471LL);
    v42 = *(_DWORD *)(v40 + 184);
    if ( (v42 & 0x20000) == 0 )
      goto LABEL_57;
    v60 = (unsigned __int64 *)(v83 + 448);
    v61 = (unsigned __int64 *)(v83 + 32);
    v62 = *(_QWORD *)(v83 + 448);
    v63 = *(_QWORD *)(v83 + 32);
    if ( v62 < v63 )
    {
      v64 = (*(_DWORD *)(v40 + 184) & 0x200) == 0;
      goto LABEL_272;
    }
    if ( *(_QWORD *)(v83 + 40) > v63 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v83 + 272) + 16LL) || v63 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v42 & 0x200) == 0 )
        {
LABEL_275:
          v66 = *v61;
LABEL_276:
          *v60 = v66;
          goto LABEL_57;
        }
        v64 = v62 == v63;
LABEL_272:
        if ( !v64 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344471LL);
        goto LABEL_275;
      }
      v65 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v65 < v62 )
      {
        if ( (v42 & 0x200) != 0 && v62 != v65 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344471LL);
        v66 = (*v61 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_276;
      }
    }
LABEL_57:
    v43 = v83;
    *(_QWORD *)(v83 + 40) = *(_QWORD *)(v83 + 32);
    FsRtlReleaseHeaderMutex(v85, v41);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v43 + 272) + 16LL),
      &FileOffset,
      v86 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3344484LL);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        IoStatus.Status,
        *(_QWORD *)(v83 + 168) + 8,
        *(_QWORD *)(v83 + 168),
        3344484LL);
    }
    NtfsWriteFileSizes((__int64)a1, v83, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v78 + 312LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    }
    v67 = *(_QWORD *)(*(_QWORD *)v78 + 312LL);
    if ( v67 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v67 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v78 + 312LL) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v78 + 312LL));
    }
    *(_QWORD *)(*(_QWORD *)v78 + 312LL) = a2;
  }
  if ( v79 )
  {
    if ( a1 && a1[6] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v72 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v72 || v72 == *(_QWORD *)v78 )
        {
          *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v78;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv((__int64)a1, *(__int64 *)v78);
      if ( a1 )
      {
        v69 = 0;
        v70 = *(_QWORD *)v78;
        while ( v69 < 2 )
        {
          if ( *(_QWORD *)&a1[2 * v69 + 10] == v70 )
            *(_QWORD *)&a1[2 * v69 + 10] = 0LL;
          ++v69;
        }
      }
    }
  }
  if ( v77 )
    NtfsCleanupAttributeContext((__int64)a1, v99);
  if ( Bcb )
    CcUnpinData(Bcb);
}
