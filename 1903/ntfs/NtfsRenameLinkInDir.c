/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C00CA3B8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRenameLcb @ 0x1C00CA268 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00CAF68 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D1A44 (NtfsLookupLcbByFlags.c)
 *     NtfsFullDeleteLcb @ 0x1C00F1020 (NtfsFullDeleteLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C022A088 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        unsigned __int8 a7,
        int a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // rdx
  UNICODE_STRING *v18; // r8
  char v19; // cl
  __int64 v20; // rax
  unsigned int v21; // esi
  char v22; // di
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdi
  char i; // cl
  int v28; // r9d
  __int64 v29; // rdi
  char v30; // al
  int v31; // r9d
  __int64 Lcb; // rax
  __int64 v33; // rdx
  char v34; // cl
  bool v35; // zf
  size_t Size; // [rsp+38h] [rbp-E0h]
  unsigned __int8 v37; // [rsp+50h] [rbp-C8h]
  char v38; // [rsp+51h] [rbp-C7h]
  __int64 v39; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-B0h]
  __int128 v42; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+80h] [rbp-98h]
  __int64 v44[12]; // [rsp+90h] [rbp-88h] BYREF

  v42 = 0uLL;
  v37 = a7;
  v15 = 0LL;
  v40 = 0LL;
  v16 = 0LL;
  v39 = 0LL;
  memset(v44, 0, 0x58uLL);
  v18 = 0LL;
  v38 = 0;
  v19 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v19 - 1) <= 1u )
  {
    LOBYTE(v17) = (v19 == 1) + 1;
    v20 = NtfsLookupLcbByFlags(a3, v17);
    v16 = v20;
    v39 = v20;
    if ( v20 && (*(_BYTE *)(*(_QWORD *)(v20 + 192) + 65LL) & 3) == 2 && a7 == 1 )
    {
      v38 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a3, v18, (__int64)v18, (char)v18, v18, (_DWORD)v18, (__int64)v44); ; i = v30 )
      {
        v18 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001315, v28, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F4763LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001315LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1001315LL);
        }
        v29 = v44[0] + *(unsigned __int16 *)(v44[0] + 20);
        v43 = v29;
        if ( (*(_BYTE *)(v29 + 65) & 3) == 2 )
          break;
        if ( v44[5] )
        {
          LODWORD(Size) = 0;
          v30 = NtfsLookupExternalAttribute(a1, a3, 48, 0LL, 0, 0LL, Size, (__int64)v44);
        }
        else
        {
          v30 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v44);
        }
      }
      *((_QWORD *)&v42 + 1) = v29 + 66;
      LOWORD(v42) = 2 * *(unsigned __int8 *)(v29 + 64);
      WORD1(v42) = v42;
      v37 = 2;
    }
    else
    {
      v42 = *(_OWORD *)a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v31 = (int)a6;
    if ( (a8 & 0x400) == 0 )
      v31 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v31, a10, (__int64)v18);
    v40 = Lcb;
    v15 = Lcb;
    LODWORD(v18) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v34 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
      if ( (unsigned __int8)(v34 - 1) <= 1u )
      {
        LOBYTE(v33) = (v34 == 1) + 1;
        v16 = NtfsLookupLcbByFlags(a3, v33);
        v39 = v16;
        v42 = *(_OWORD *)a6;
      }
    }
  }
  v21 = (unsigned int)v18;
  v41 = (unsigned int)v18;
  v22 = 1;
  do
  {
    NtfsRenameLcb(a1, a5, a6, a7, v22);
    if ( v16 )
    {
      NtfsRenameLcb(a1, v16, (const void **)&v42, v37, v22);
      if ( !v22 && v37 == a7 )
      {
        NtfsCombineLcbs(a1, a5, v16, 0LL);
        NtfsFullDeleteLcb(0LL, *(_QWORD *)(v16 + 24), &v39);
        v16 = v39;
      }
    }
    if ( v15 )
    {
      if ( (a8 & 0x10000) == 0 )
        NtfsRenameLcb(a1, v15, a6, a7, v22);
      v35 = v22 == 0;
      v26 = a5;
      if ( v35 )
      {
        LOBYTE(v25) = 1;
        NtfsCombineLcbs(a1, a5, v15, v25);
        NtfsFullDeleteLcb(0LL, *(_QWORD *)(v15 + 24), &v40);
        v15 = v40;
      }
    }
    else
    {
      v26 = a5;
    }
    if ( !v21 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v26 + 192);
      NtfsWriteUsnForRenameAndCommit(a1, a3, a4, a11, a12);
    }
    v41 = ++v21;
    v22 = 0;
  }
  while ( v21 < 2 );
  if ( v38 )
    NtfsCleanupAttributeContext(v24, v44);
}
