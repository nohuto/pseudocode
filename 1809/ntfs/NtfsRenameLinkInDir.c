/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C00EAA5C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00EAEEC (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C021F120 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        char a7,
        int a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // r8
  __int64 v16; // r15
  _QWORD *v17; // r14
  char v18; // cl
  _QWORD *v19; // rax
  char i; // cl
  int v21; // r9d
  __int64 v22; // rdi
  char v23; // al
  int v24; // r9d
  __int64 Lcb; // rax
  char v26; // cl
  unsigned int v27; // esi
  char v28; // di
  __int64 v30; // rcx
  __int64 v31; // rcx
  bool v32; // zf
  __int64 v33; // rdi
  __int64 v34; // rcx
  size_t Size; // [rsp+38h] [rbp-E0h]
  unsigned __int8 v36; // [rsp+50h] [rbp-C8h]
  char v37; // [rsp+51h] [rbp-C7h]
  _QWORD *v38; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-B0h]
  __int128 v41; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+80h] [rbp-98h]
  __int64 v43[12]; // [rsp+90h] [rbp-88h] BYREF

  v36 = a7;
  v15 = 0LL;
  v16 = 0LL;
  v39 = 0LL;
  v17 = 0LL;
  v38 = 0LL;
  v37 = 0;
  v18 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v18 - 1) <= 1u )
  {
    v19 = NtfsLookupLcbByFlags(a3, (v18 == 1) + 1);
    v17 = v19;
    v38 = v19;
    if ( v19 && (*(_BYTE *)(v19[24] + 65LL) & 3) == 2 && a7 == 1 )
    {
      memset(v43, 0, 0x58uLL);
      v37 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v43); ; i = v23 )
      {
        v15 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1000906, v21, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F45CALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1000906LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1000906LL);
        }
        v22 = v43[0] + *(unsigned __int16 *)(v43[0] + 20);
        v42 = v22;
        if ( (*(_BYTE *)(v22 + 65) & 3) == 2 )
          break;
        if ( v43[5] )
        {
          LODWORD(Size) = 0;
          v23 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v43);
        }
        else
        {
          v23 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
        }
      }
      *((_QWORD *)&v41 + 1) = v22 + 66;
      LOWORD(v41) = 2 * *(unsigned __int8 *)(v22 + 64);
      WORD1(v41) = v41;
      v36 = 2;
    }
    else
    {
      v41 = *(_OWORD *)a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v24 = (int)a6;
    if ( (a8 & 0x400) == 0 )
      v24 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v24, a10, v15);
    v39 = Lcb;
    v16 = Lcb;
    LODWORD(v15) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v26 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
      if ( (unsigned __int8)(v26 - 1) <= 1u )
      {
        v17 = NtfsLookupLcbByFlags(a3, (v26 == 1) + 1);
        v38 = v17;
        v41 = *(_OWORD *)a6;
      }
    }
  }
  v27 = v15;
  v40 = v15;
  v28 = 1;
  do
  {
    NtfsRenameLcb(a1, a5, a6, a7, v28);
    if ( v17 )
    {
      NtfsRenameLcb(a1, (__int64)v17, (const void **)&v41, v36, v28);
      if ( !v28 && v36 == a7 )
      {
        NtfsCombineLcbs(a5, v17);
        NtfsFullDeleteLcb(v31, v17[3], &v38);
        v17 = v38;
      }
    }
    if ( v16 )
    {
      if ( (a8 & 0x10000) == 0 )
        NtfsRenameLcb(a1, v16, a6, a7, v28);
      v32 = v28 == 0;
      v33 = a5;
      if ( v32 )
      {
        NtfsCombineLcbs(a5, v16);
        NtfsFullDeleteLcb(v34, *(_QWORD *)(v16 + 24), &v39);
        v16 = v39;
      }
    }
    else
    {
      v33 = a5;
    }
    if ( !v27 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v33 + 192);
      NtfsWriteUsnForRenameAndCommit(a1, a3, a4, a11, a12);
    }
    v40 = ++v27;
    v28 = 0;
  }
  while ( v27 < 2 );
  if ( v37 )
    NtfsCleanupAttributeContext(v30, v43);
}
