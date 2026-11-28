/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C0115EA0
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddScbToFspClose @ 0x1C00D1F84 (NtfsAddScbToFspClose.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D2FE0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsMoveLcb @ 0x1C01164A4 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C0116C6C (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C011C764 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x1C014FF20 (NtfsFullDeleteLcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C0253470 (NtfsCombineLcbs.c)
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
  __int64 v26; // r9
  char result; // al
  __int64 v28; // rsi
  _QWORD *v29; // rdx
  __int64 v30; // rax
  char i; // cl
  int v32; // r9d
  __int64 v33; // rsi
  char v34; // al
  const void **v35; // r9
  _QWORD *Lcb; // rax
  char v37; // cl
  size_t v38; // [rsp+38h] [rbp-F0h]
  char v39; // [rsp+50h] [rbp-D8h]
  char v40; // [rsp+51h] [rbp-D7h]
  char v41; // [rsp+52h] [rbp-D6h]
  _QWORD *v42; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v43; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-C0h]
  __int128 v45; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v46; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+90h] [rbp-98h]
  _QWORD v48[12]; // [rsp+A0h] [rbp-88h] BYREF

  v14 = (const void **)a3;
  v17 = 0LL;
  v43 = 0LL;
  v18 = 0LL;
  v42 = 0LL;
  v40 = 0;
  v45 = 0LL;
  v39 = a4;
  memset(v48, 0, 0x58uLL);
  v41 = 0;
  v46 = *a2;
  v19 = _mm_cvtsi128_si32(v46) - *(_WORD *)v14;
  v46.m128i_i16[0] = v19;
  if ( (unsigned __int16)v19 > 2u )
    v46.m128i_i16[0] = v19 - 2;
  v20 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v20 - 1) <= 1u )
  {
    v18 = NtfsLookupLcbByFlags(a6, (v20 == 1) + 1);
    v42 = v18;
    v40 = 1;
    if ( v18 && (*(_BYTE *)(v18[24] + 65LL) & 3) == v21 && a4 == 1 )
    {
      v41 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v48); ; i = v34 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001339, v32, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F477BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001339LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1001339LL);
        }
        v33 = v48[0] + *(unsigned __int16 *)(v48[0] + 20LL);
        v47 = v33;
        if ( (*(_BYTE *)(v33 + 65) & 3) == 2 )
          break;
        if ( v48[5] )
        {
          LODWORD(v38) = 0;
          v34 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, v38, (__int64)v48);
        }
        else
        {
          v34 = NtfsLookupInFileRecord(a1, a6, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v48);
        }
      }
      *((_QWORD *)&v45 + 1) = v33 + 66;
      LOWORD(v45) = 2 * *(unsigned __int8 *)(v33 + 64);
      WORD1(v45) = v45;
      v39 = 2;
      v14 = (const void **)a3;
    }
    else
    {
      v45 = *(_OWORD *)v14;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v35 = v14;
    if ( (a9 & 0x400) == 0 )
      v35 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v35, a11, 0LL);
    v43 = Lcb;
    v17 = Lcb;
    if ( (a9 & 0x8000) != 0 )
    {
      v37 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v37 - 1) <= 1u )
      {
        v18 = NtfsLookupLcbByFlags(a6, (v37 == 1) + 1);
        v42 = v18;
      }
    }
  }
  v22 = 0;
  v44 = 0;
  v23 = 1;
  do
  {
    LOBYTE(v38) = v23;
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v46, a3, a4, v38);
    if ( !v18 || !v40 )
      goto LABEL_10;
    LOBYTE(v38) = v23;
    NtfsMoveLcb(a1, (_DWORD)v18, a5, a6, (__int64)&v46, (__int64)&v45, v39, v38);
    result = a4;
    if ( v39 == a4 && !v23 )
    {
      NtfsCombineLcbs(a1, a8, v18, 0LL);
      NtfsFullDeleteLcb(0LL, v18[3], &v42);
      v18 = v42;
LABEL_10:
      result = a4;
    }
    if ( !v17 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v26) = result;
      result = NtfsRenameLcb(a1, (_DWORD)v17, a3, v26, v23);
      if ( v18 )
      {
        if ( !v40 )
        {
          LOBYTE(v26) = a4;
          result = NtfsRenameLcb(a1, (_DWORD)v18, a3, v26, v23);
          if ( v23 )
            goto LABEL_12;
          NtfsCombineLcbs(a1, a8, v18, 0LL);
          result = NtfsFullDeleteLcb(0LL, v18[3], &v42);
          v18 = v42;
        }
      }
    }
    if ( v23 )
    {
LABEL_12:
      v28 = a8;
      goto LABEL_13;
    }
    LOBYTE(v26) = 1;
    v28 = a8;
    NtfsCombineLcbs(a1, a8, v17, v26);
    result = NtfsFullDeleteLcb(0LL, v17[3], &v43);
    v17 = v43;
LABEL_13:
    if ( !v22 )
    {
      if ( *(_DWORD *)(a6 + 260) )
      {
        v29 = *(_QWORD **)(v28 + 24);
        v30 = v29[21];
        if ( !*(_DWORD *)(v30 + 20) && !*(_DWORD *)(v30 + 260) && !NtfsAddScbToFspClose(a1, v29, 1, 1, 0LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1001550LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1001550LL);
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v28 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a6, a7, a12, a13);
    }
    v44 = ++v22;
    v23 = 0;
  }
  while ( v22 < 2 );
  if ( v41 )
    return NtfsCleanupAttributeContext(v25, v48);
  return result;
}
