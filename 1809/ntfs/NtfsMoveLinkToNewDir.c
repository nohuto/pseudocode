/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00B354C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsMoveLcb @ 0x1C00B3B24 (NtfsMoveLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAddScbToFspClose @ 0x1C00CC6C8 (NtfsAddScbToFspClose.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00EAEEC (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C021F120 (NtfsCombineLcbs.c)
 */

char __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        _WORD *a3,
        char a4,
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
  int v24; // r8d
  int v25; // r9d
  char result; // al
  __int64 v27; // r14
  __int64 v28; // rdx
  __int64 v29; // rax
  char i; // cl
  int v31; // r9d
  __int64 v32; // r14
  char v33; // al
  int v34; // r9d
  __int64 Lcb; // rax
  char v36; // cl
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v41; // [rsp+50h] [rbp-D8h]
  char v42; // [rsp+51h] [rbp-D7h]
  char v43; // [rsp+52h] [rbp-D6h]
  _QWORD *v44; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-C0h]
  __int128 v47; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v48; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+90h] [rbp-98h]
  __int64 v50[12]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v51; // [rsp+140h] [rbp+18h]

  v51 = (__int64)a3;
  v14 = 0LL;
  v45 = 0LL;
  v15 = 0LL;
  v44 = 0LL;
  v42 = 0;
  v41 = a4;
  v43 = 0;
  v48 = *a2;
  v16 = _mm_cvtsi128_si32(v48) - *a3;
  v48.m128i_i16[0] = v16;
  if ( (unsigned __int16)v16 > 2u )
    v48.m128i_i16[0] = v16 - 2;
  v17 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v17 - 1) <= 1u )
  {
    v18 = NtfsLookupLcbByFlags(a6, (v17 == 1) + 1);
    v15 = v18;
    v44 = v18;
    v42 = 1;
    if ( v18 && (*(_BYTE *)(v18[24] + 65LL) & 3) == 2 && v19 == 1 )
    {
      memset(v50, 0, 0x58uLL);
      v43 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (__int64)v50); ; i = v33 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1000522, v31, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F444ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1000522LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1000522LL);
        }
        v32 = v50[0] + *(unsigned __int16 *)(v50[0] + 20);
        v49 = v32;
        if ( (*(_BYTE *)(v32 + 65) & 3) == 2 )
          break;
        if ( v50[5] )
        {
          LODWORD(Size) = 0;
          v33 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v50);
        }
        else
        {
          v33 = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (__int64)v50);
        }
      }
      *((_QWORD *)&v47 + 1) = v32 + 66;
      LOWORD(v47) = 2 * *(unsigned __int8 *)(v32 + 64);
      WORD1(v47) = v47;
      v41 = 2;
      LODWORD(a3) = v51;
    }
    else
    {
      v47 = *(_OWORD *)a3;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v34 = (int)a3;
    if ( (a9 & 0x400) == 0 )
      v34 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v34, a11, 0LL);
    v45 = Lcb;
    v14 = Lcb;
    if ( (a9 & 0x8000) != 0 )
    {
      v36 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
      if ( (unsigned __int8)(v36 - 1) <= 1u )
      {
        v15 = NtfsLookupLcbByFlags(a6, (v36 == 1) + 1);
        v44 = v15;
      }
    }
  }
  v20 = 0;
  v46 = 0;
  v21 = 1;
  do
  {
    LOBYTE(Size) = v21;
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v48, v51, a4, Size);
    if ( !v15 || !v42 )
      goto LABEL_10;
    LOBYTE(Size) = v21;
    NtfsMoveLcb(a1, (_DWORD)v15, a5, a6, (__int64)&v48, (__int64)&v47, v41, Size);
    result = a4;
    if ( v41 == a4 && !v21 )
    {
      NtfsCombineLcbs(a8, v15);
      NtfsFullDeleteLcb(v37, v15[3], &v44);
      v15 = v44;
LABEL_10:
      result = a4;
    }
    if ( !v14 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v25) = result;
      result = NtfsRenameLcb(a1, v14, v51, v25, v21);
      if ( v15 )
      {
        if ( !v42 )
        {
          LOBYTE(v25) = a4;
          result = NtfsRenameLcb(a1, (_DWORD)v15, v51, v25, v21);
          if ( v21 )
            goto LABEL_12;
          NtfsCombineLcbs(a8, v15);
          result = NtfsFullDeleteLcb(v38, v15[3], &v44);
          v15 = v44;
        }
      }
    }
    if ( v21 )
    {
LABEL_12:
      v27 = a8;
      goto LABEL_13;
    }
    v27 = a8;
    NtfsCombineLcbs(a8, v14);
    result = NtfsFullDeleteLcb(v39, *(_QWORD *)(v14 + 24), &v45);
    v14 = v45;
LABEL_13:
    if ( !v20 )
    {
      if ( *(_DWORD *)(a6 + 268) )
      {
        v28 = *(_QWORD *)(v27 + 24);
        v29 = *(_QWORD *)(v28 + 168);
        if ( !*(_DWORD *)(v29 + 20) && !*(_DWORD *)(v29 + 268) )
        {
          LOBYTE(v25) = 1;
          LOBYTE(v24) = 1;
          if ( !(unsigned __int8)NtfsAddScbToFspClose(a1, v28, v24, v25, 0LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1000709LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000709LL);
          }
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v27 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a6, a7, a12, a13);
    }
    v46 = ++v20;
    v21 = 0;
  }
  while ( v20 < 2 );
  if ( v43 )
    return NtfsCleanupAttributeContext(v23, v50);
  return result;
}
