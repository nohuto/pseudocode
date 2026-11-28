/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C00AA304
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00AAB50 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00FA610 (NtfsFullDeleteLcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C01F6F08 (NtfsCombineLcbs.c)
 */

char __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int128 *a6,
        char a7,
        int a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // r12d
  __int64 v15; // r8
  __int64 v16; // r15
  __int64 v17; // r14
  char v18; // cl
  __int64 v19; // rax
  char i; // cl
  __int64 v21; // rdi
  char v22; // al
  int v23; // r9d
  __int64 Lcb; // rax
  __int64 v25; // rdx
  char v26; // cl
  unsigned int v27; // esi
  char v28; // di
  char result; // al
  __int64 v31; // rcx
  __int64 v32; // rcx
  bool v33; // zf
  __int64 v34; // rdi
  __int64 v35; // rcx
  size_t v36; // [rsp+38h] [rbp-E0h]
  char v37; // [rsp+50h] [rbp-C8h]
  char v38; // [rsp+51h] [rbp-C7h]
  __int64 v39; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-B0h]
  __int128 v42; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+80h] [rbp-98h]
  _QWORD v44[12]; // [rsp+90h] [rbp-88h] BYREF
  int v45; // [rsp+138h] [rbp+20h]

  v45 = a4;
  v13 = a2;
  v37 = a7;
  v15 = 0LL;
  v16 = 0LL;
  v40 = 0LL;
  v17 = 0LL;
  v39 = 0LL;
  v38 = 0;
  v18 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v18 - 1) <= 1u )
  {
    LOBYTE(a2) = (v18 == 1) + 1;
    v19 = NtfsLookupLcbByFlags(a3, a2);
    v17 = v19;
    v39 = v19;
    if ( v19 && (*(_BYTE *)(*(_QWORD *)(v19 + 192) + 65LL) & 3) == 2 && a7 == 1 )
    {
      memset(v44, 0, 0x58uLL);
      v38 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v44); ; i = v22 )
      {
        v15 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 999951, a4, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F420FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 999951LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 999951LL);
        }
        v21 = v44[0] + *(unsigned __int16 *)(v44[0] + 20LL);
        v43 = v21;
        if ( (*(_BYTE *)(v21 + 65) & 3) == 2 )
          break;
        if ( v44[5] )
        {
          LODWORD(v36) = 0;
          v22 = NtfsLookupExternalAttribute(a1, a3, 0LL, 0, 0LL, v36, (__int64)v44);
        }
        else
        {
          v22 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v44);
        }
      }
      *((_QWORD *)&v42 + 1) = v21 + 66;
      LOWORD(v42) = 2 * *(unsigned __int8 *)(v21 + 64);
      WORD1(v42) = v42;
      v37 = 2;
    }
    else
    {
      v42 = *a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v23 = (int)a6;
    if ( (a8 & 0x400) == 0 )
      v23 = a9;
    Lcb = NtfsCreateLcb(a1, v13, a3, v23, a10, v15);
    v40 = Lcb;
    v16 = Lcb;
    LODWORD(v15) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v26 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
      if ( (unsigned __int8)(v26 - 1) <= 1u )
      {
        LOBYTE(v25) = (v26 == 1) + 1;
        v17 = NtfsLookupLcbByFlags(a3, v25);
        v39 = v17;
        v42 = *a6;
      }
    }
  }
  v27 = v15;
  v41 = v15;
  v28 = 1;
  do
  {
    LOBYTE(a4) = a7;
    result = NtfsRenameLcb(a1, a5, (_DWORD)a6, a4, v28);
    if ( v17 )
    {
      LOBYTE(a4) = v37;
      result = NtfsRenameLcb(a1, v17, (unsigned int)&v42, a4, v28);
      if ( !v28 )
      {
        result = v37;
        if ( v37 == a7 )
        {
          NtfsCombineLcbs(a5, v17);
          result = NtfsFullDeleteLcb(v32, *(_QWORD *)(v17 + 24), &v39);
          v17 = v39;
        }
      }
    }
    if ( v16 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        LOBYTE(a4) = a7;
        result = NtfsRenameLcb(a1, v16, (_DWORD)a6, a4, v28);
      }
      v33 = v28 == 0;
      v34 = a5;
      if ( v33 )
      {
        NtfsCombineLcbs(a5, v16);
        result = NtfsFullDeleteLcb(v35, *(_QWORD *)(v16 + 24), &v40);
        v16 = v40;
      }
    }
    else
    {
      v34 = a5;
    }
    if ( !v27 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v34 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a3, v45, a11, a12);
    }
    v41 = ++v27;
    v28 = 0;
  }
  while ( v27 < 2 );
  if ( v38 )
    return NtfsCleanupAttributeContext(v31, v44);
  return result;
}
