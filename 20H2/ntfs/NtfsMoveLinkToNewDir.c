/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00FCC98
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1C00FB7E0 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D40B0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsMoveLcb @ 0x1C00FD29C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00FDA64 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0103554 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x1C0136CF0 (NtfsFullDeleteLcb.c)
 *     NtfsAddScbToFspClose @ 0x1C014C428 (NtfsAddScbToFspClose.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C02546F0 (NtfsCombineLcbs.c)
 */

char __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        const void **a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  const void **v14; // r15
  _QWORD *v17; // r13
  _QWORD *v18; // r14
  __int16 v19; // ax
  char v20; // cl
  char v21; // r8
  unsigned int v22; // r15d
  char v23; // si
  __int64 v25; // rcx
  int v26; // r8d
  __int64 v27; // r9
  char result; // al
  __int64 v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rax
  char i; // cl
  int v33; // r9d
  __int64 v34; // rsi
  char v35; // al
  const void **v36; // r9
  _QWORD *Lcb; // rax
  char v38; // cl
  size_t v39; // [rsp+38h] [rbp-F0h]
  char v40; // [rsp+50h] [rbp-D8h]
  char v41; // [rsp+51h] [rbp-D7h]
  char v42; // [rsp+52h] [rbp-D6h]
  _QWORD *v43; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v44; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-C0h]
  __int128 v46; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v47; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+90h] [rbp-98h]
  _QWORD v49[12]; // [rsp+A0h] [rbp-88h] BYREF

  v14 = (const void **)a3;
  v17 = 0LL;
  v44 = 0LL;
  v18 = 0LL;
  v43 = 0LL;
  v41 = 0;
  v46 = 0LL;
  v40 = a4;
  memset(v49, 0, 0x58uLL);
  v42 = 0;
  v47 = *a2;
  v19 = _mm_cvtsi128_si32(v47) - *(_WORD *)v14;
  v47.m128i_i16[0] = v19;
  if ( (unsigned __int16)v19 > 2u )
    v47.m128i_i16[0] = v19 - 2;
  v20 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v20 - 1) <= 1u )
  {
    v18 = NtfsLookupLcbByFlags(a6, (v20 == 1) + 1);
    v43 = v18;
    v41 = 1;
    if ( v18 && (*(_BYTE *)(v18[24] + 65LL) & 3) == v21 && a4 == 1 )
    {
      v42 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v49); ; i = v35 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001351, v33, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F4787LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001351LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1001351LL);
        }
        v34 = v49[0] + *(unsigned __int16 *)(v49[0] + 20LL);
        v48 = v34;
        if ( (*(_BYTE *)(v34 + 65) & 3) == 2 )
          break;
        if ( v49[5] )
        {
          LODWORD(v39) = 0;
          v35 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v49);
        }
        else
        {
          v35 = NtfsLookupInFileRecord(a1, a6, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
        }
      }
      *((_QWORD *)&v46 + 1) = v34 + 66;
      LOWORD(v46) = 2 * *(unsigned __int8 *)(v34 + 64);
      WORD1(v46) = v46;
      v40 = 2;
      v14 = (const void **)a3;
    }
    else
    {
      v46 = *(_OWORD *)v14;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v36 = v14;
    if ( (a9 & 0x400) == 0 )
      v36 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v36, a11, 0LL);
    v44 = Lcb;
    v17 = Lcb;
    if ( (a9 & 0x8000) != 0 )
    {
      v38 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v38 - 1) <= 1u )
      {
        v18 = NtfsLookupLcbByFlags(a6, (v38 == 1) + 1);
        v43 = v18;
      }
    }
  }
  v22 = 0;
  v45 = 0;
  v23 = 1;
  do
  {
    LOBYTE(v39) = v23;
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v47, a3, a4, v39);
    if ( !v18 || !v41 )
      goto LABEL_10;
    LOBYTE(v39) = v23;
    NtfsMoveLcb(a1, (_DWORD)v18, a5, a6, (__int64)&v47, (__int64)&v46, v40, v39);
    result = a4;
    if ( v40 == a4 && !v23 )
    {
      NtfsCombineLcbs(a1, a8, v18, 0LL);
      NtfsFullDeleteLcb(0LL, v18[3], &v43);
      v18 = v43;
LABEL_10:
      result = a4;
    }
    if ( !v17 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v27) = result;
      result = NtfsRenameLcb(a1, (_DWORD)v17, a3, v27, v23);
      if ( v18 )
      {
        if ( !v41 )
        {
          LOBYTE(v27) = a4;
          result = NtfsRenameLcb(a1, (_DWORD)v18, a3, v27, v23);
          if ( v23 )
            goto LABEL_12;
          NtfsCombineLcbs(a1, a8, v18, 0LL);
          result = NtfsFullDeleteLcb(0LL, v18[3], &v43);
          v18 = v43;
        }
      }
    }
    if ( v23 )
    {
LABEL_12:
      v29 = a8;
      goto LABEL_13;
    }
    LOBYTE(v27) = 1;
    v29 = a8;
    NtfsCombineLcbs(a1, a8, v17, v27);
    result = NtfsFullDeleteLcb(0LL, v17[3], &v44);
    v17 = v44;
LABEL_13:
    if ( !v22 )
    {
      if ( *(_DWORD *)(a6 + 260) )
      {
        v30 = *(_QWORD *)(v29 + 24);
        v31 = *(_QWORD *)(v30 + 168);
        if ( !*(_DWORD *)(v31 + 20) && !*(_DWORD *)(v31 + 260) )
        {
          LOBYTE(v27) = 1;
          LOBYTE(v26) = 1;
          if ( !(unsigned __int8)NtfsAddScbToFspClose(a1, v30, v26, v27, 0LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1001562LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1001562LL);
          }
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v29 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a6, a7, a12, a13);
    }
    v45 = ++v22;
    v23 = 0;
  }
  while ( v22 < 2 );
  if ( v42 )
    return NtfsCleanupAttributeContext(v25, v49);
  return result;
}
