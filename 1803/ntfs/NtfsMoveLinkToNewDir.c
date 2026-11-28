/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00AB238
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAddScbToFspClose @ 0x1C0001344 (NtfsAddScbToFspClose.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00AAB50 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 *     NtfsMoveLcb @ 0x1C00AAFD4 (NtfsMoveLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00FA610 (NtfsFullDeleteLcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C01F6F08 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        const void **a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v14; // r13
  _QWORD *v15; // rsi
  __int16 v16; // ax
  char v17; // cl
  _QWORD *v18; // rax
  char v19; // r11
  unsigned int v20; // r15d
  char v21; // r14
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rax
  char i; // cl
  int v29; // r9d
  __int64 v30; // r14
  char v31; // al
  int v32; // r9d
  __int64 Lcb; // rax
  char v34; // cl
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  size_t v38; // [rsp+38h] [rbp-F0h]
  unsigned __int8 v39; // [rsp+50h] [rbp-D8h]
  char v40; // [rsp+51h] [rbp-D7h]
  char v41; // [rsp+52h] [rbp-D6h]
  _QWORD *v42; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-C0h]
  __int128 v45; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v46; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+90h] [rbp-98h]
  _QWORD v48[12]; // [rsp+A0h] [rbp-88h] BYREF
  const void **v49; // [rsp+140h] [rbp+18h]

  v49 = a3;
  v14 = 0LL;
  v43 = 0LL;
  v15 = 0LL;
  v42 = 0LL;
  v40 = 0;
  v39 = a4;
  v41 = 0;
  v46 = *a2;
  v16 = _mm_cvtsi128_si32(v46) - *(_WORD *)a3;
  v46.m128i_i16[0] = v16;
  if ( (unsigned __int16)v16 > 2u )
    v46.m128i_i16[0] = v16 - 2;
  v17 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v17 - 1) <= 1u )
  {
    v18 = NtfsLookupLcbByFlags(a6, (v17 == 1) + 1);
    v15 = v18;
    v42 = v18;
    v40 = 1;
    if ( v18 && (*(_BYTE *)(v18[24] + 65LL) & 3) == 2 && v19 == 1 )
    {
      memset(v48, 0, 0x58uLL);
      v41 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v48); ; i = v31 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 999567, v29, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F408FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 999567LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 999567LL);
        }
        v30 = v48[0] + *(unsigned __int16 *)(v48[0] + 20LL);
        v47 = v30;
        if ( (*(_BYTE *)(v30 + 65) & 3) == 2 )
          break;
        if ( v48[5] )
        {
          LODWORD(v38) = 0;
          v31 = NtfsLookupExternalAttribute(a1, a6, 0LL, 0, 0LL, v38, (__int64)v48);
        }
        else
        {
          v31 = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v48);
        }
      }
      *((_QWORD *)&v45 + 1) = v30 + 66;
      LOWORD(v45) = 2 * *(unsigned __int8 *)(v30 + 64);
      WORD1(v45) = v45;
      v39 = 2;
      LODWORD(a3) = (_DWORD)v49;
    }
    else
    {
      v45 = *(_OWORD *)a3;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v32 = (int)a3;
    if ( (a9 & 0x400) == 0 )
      v32 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v32, a11, 0LL);
    v43 = Lcb;
    v14 = Lcb;
    if ( (a9 & 0x8000) != 0 )
    {
      v34 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
      if ( (unsigned __int8)(v34 - 1) <= 1u )
      {
        v15 = NtfsLookupLcbByFlags(a6, (v34 == 1) + 1);
        v42 = v15;
      }
    }
  }
  v20 = 0;
  v44 = 0;
  v21 = 1;
  do
  {
    LOBYTE(v38) = v21;
    NtfsMoveLcb(a1, a8, a5, a6, (const void **)&v46, v49, a4, v38);
    if ( !v15 || !v40 )
      goto LABEL_10;
    LOBYTE(v38) = v21;
    NtfsMoveLcb(a1, (__int64)v15, a5, a6, (const void **)&v46, (const void **)&v45, v39, v38);
    v24 = a4;
    if ( v39 == a4 && !v21 )
    {
      NtfsCombineLcbs(a8, v15);
      NtfsFullDeleteLcb(v35, v15[3], &v42);
      v15 = v42;
LABEL_10:
      v24 = a4;
    }
    if ( !v14 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      NtfsRenameLcb(a1, v14, v49, v24, v21);
      if ( v15 )
      {
        if ( !v40 )
        {
          NtfsRenameLcb(a1, (__int64)v15, v49, a4, v21);
          if ( v21 )
            goto LABEL_12;
          NtfsCombineLcbs(a8, v15);
          NtfsFullDeleteLcb(v36, v15[3], &v42);
          v15 = v42;
        }
      }
    }
    if ( v21 )
    {
LABEL_12:
      v25 = a8;
      goto LABEL_13;
    }
    v25 = a8;
    NtfsCombineLcbs(a8, v14);
    NtfsFullDeleteLcb(v37, *(_QWORD *)(v14 + 24), &v43);
    v14 = v43;
LABEL_13:
    if ( !v20 )
    {
      if ( *(_DWORD *)(a6 + 252) )
      {
        v26 = *(_QWORD *)(v25 + 24);
        v27 = *(_QWORD *)(v26 + 168);
        if ( !*(_DWORD *)(v27 + 20) && !*(_DWORD *)(v27 + 252) && !NtfsAddScbToFspClose(a1, v26, 1, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999754LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999754LL);
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v25 + 192);
      NtfsWriteUsnForRenameAndCommit(a1, a6, a7, a12, a13);
    }
    v44 = ++v20;
    v21 = 0;
  }
  while ( v20 < 2 );
  if ( v41 )
    NtfsCleanupAttributeContext(v23, v48);
}
