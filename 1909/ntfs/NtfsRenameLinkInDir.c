/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C0107688
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsFullDeleteLcb @ 0x1C00CBD50 (NtfsFullDeleteLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsRenameLcb @ 0x1C0107B3C (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0108904 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsLookupLcbByFlags @ 0x1C01096E0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C0229918 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        int a2,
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
  _QWORD *v15; // r12
  __int64 *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r9
  UNICODE_STRING *v19; // r8
  char v20; // cl
  __int64 *v21; // rax
  unsigned int v22; // esi
  char v23; // di
  __int64 v25; // rcx
  __int64 v26; // rdi
  char i; // cl
  __int64 v28; // rdi
  char v29; // al
  int v30; // r9d
  _QWORD *Lcb; // rax
  __int64 v32; // rdx
  char v33; // cl
  bool v34; // zf
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v36; // [rsp+50h] [rbp-C8h]
  char v37; // [rsp+51h] [rbp-C7h]
  __int64 *v38; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v39; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-B0h]
  __int128 v41; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+80h] [rbp-98h]
  __int64 v43[12]; // [rsp+90h] [rbp-88h] BYREF

  v41 = 0uLL;
  v36 = a7;
  v15 = 0LL;
  v39 = 0LL;
  v16 = 0LL;
  v38 = 0LL;
  memset(v43, 0, 0x58uLL);
  v19 = 0LL;
  v37 = 0;
  v20 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v20 - 1) <= 1u )
  {
    LOBYTE(v17) = (v20 == 1) + 1;
    v21 = (__int64 *)NtfsLookupLcbByFlags(a3, v17);
    v16 = v21;
    v38 = v21;
    if ( v21 && (*(_BYTE *)(v21[24] + 65) & 3) == 2 && a7 == 1 )
    {
      v37 = 1;
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v19,
                  (__int64)v19,
                  (char)v19,
                  v19,
                  (int)v19,
                  (__int64)v43); ; i = v29 )
      {
        v19 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001419, v18, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F47CBLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001419LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1001419LL);
        }
        v28 = v43[0] + *(unsigned __int16 *)(v43[0] + 20);
        v42 = v28;
        if ( (*(_BYTE *)(v28 + 65) & 3) == 2 )
          break;
        if ( v43[5] )
        {
          LODWORD(Size) = 0;
          v29 = NtfsLookupExternalAttribute(a1, a3, 48, 0LL, 0, 0LL, Size, (__int64)v43);
        }
        else
        {
          v29 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
        }
      }
      *((_QWORD *)&v41 + 1) = v28 + 66;
      LOWORD(v41) = 2 * *(unsigned __int8 *)(v28 + 64);
      WORD1(v41) = v41;
      v36 = 2;
    }
    else
    {
      v41 = *a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v30 = (int)a6;
    if ( (a8 & 0x400) == 0 )
      v30 = a9;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a2, a3, v30, a10, (__int64)v19);
    v39 = Lcb;
    v15 = Lcb;
    LODWORD(v19) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v33 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v33 - 1) <= 1u )
      {
        LOBYTE(v32) = (v33 == 1) + 1;
        v16 = (__int64 *)NtfsLookupLcbByFlags(a3, v32);
        v38 = v16;
        v41 = *a6;
      }
    }
  }
  v22 = (unsigned int)v19;
  v40 = (unsigned int)v19;
  v23 = 1;
  do
  {
    LOBYTE(v18) = a7;
    NtfsRenameLcb(a1, a5, (_DWORD)a6, v18, v23);
    if ( v16 )
    {
      LOBYTE(v18) = v36;
      NtfsRenameLcb(a1, (_DWORD)v16, (unsigned int)&v41, v18, v23);
      if ( !v23 && v36 == a7 )
      {
        NtfsCombineLcbs(a1, a5, v16, 0LL);
        NtfsFullDeleteLcb(0LL, v16[3], (PVOID *)&v38);
        v16 = v38;
      }
    }
    if ( v15 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        LOBYTE(v18) = a7;
        NtfsRenameLcb(a1, (_DWORD)v15, (_DWORD)a6, v18, v23);
      }
      v34 = v23 == 0;
      v26 = a5;
      if ( v34 )
      {
        LOBYTE(v18) = 1;
        NtfsCombineLcbs(a1, a5, v15, v18);
        NtfsFullDeleteLcb(0LL, v15[3], (PVOID *)&v39);
        v15 = v39;
      }
    }
    else
    {
      v26 = a5;
    }
    if ( !v22 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v26 + 192);
      NtfsWriteUsnForRenameAndCommit(a1, a3, a4, a11, a12);
    }
    v40 = ++v22;
    v23 = 0;
  }
  while ( v22 < 2 );
  if ( v37 )
    NtfsCleanupAttributeContext(v25, v43);
}
