/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C0109CE8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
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
 *     NtfsMoveLcb @ 0x1C010A2F0 (NtfsMoveLcb.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAddScbToFspClose @ 0x1C013EEE0 (NtfsAddScbToFspClose.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C0229918 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        const void **a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        _QWORD *a12,
        _QWORD *a13)
{
  const void **v14; // r15
  _QWORD *v17; // r13
  __int64 *v18; // r14
  __int16 v19; // ax
  char v20; // cl
  char v21; // r8
  unsigned int v22; // r15d
  char v23; // si
  __int64 v25; // rcx
  int v26; // r8d
  __int64 v27; // r9
  unsigned __int8 v28; // al
  __int64 v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rax
  char i; // cl
  int v33; // r9d
  __int64 v34; // rsi
  char v35; // al
  int v36; // r9d
  _QWORD *Lcb; // rax
  char v38; // cl
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v40; // [rsp+50h] [rbp-D8h]
  char v41; // [rsp+51h] [rbp-D7h]
  char v42; // [rsp+52h] [rbp-D6h]
  __int64 *v43; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v44; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-C0h]
  __int128 v46; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v47; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+90h] [rbp-98h]
  __int64 v49[12]; // [rsp+A0h] [rbp-88h] BYREF

  v14 = a3;
  v17 = 0LL;
  v44 = 0LL;
  v18 = 0LL;
  v43 = 0LL;
  v41 = 0;
  v46 = 0uLL;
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
    if ( v18 && (*(_BYTE *)(v18[24] + 65) & 3) == v21 && a4 == 1 )
    {
      v42 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49); ; i = v35 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001011, v33, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F4633LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001011LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1001011LL);
        }
        v34 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
        v48 = v34;
        if ( (*(_BYTE *)(v34 + 65) & 3) == 2 )
          break;
        if ( v49[5] )
        {
          LODWORD(Size) = 0;
          v35 = NtfsLookupExternalAttribute(a1, a6, 48, 0LL, 0, 0LL, Size, (__int64)v49);
        }
        else
        {
          v35 = NtfsLookupInFileRecord(a1, a6, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
        }
      }
      *((_QWORD *)&v46 + 1) = v34 + 66;
      LOWORD(v46) = 2 * *(unsigned __int8 *)(v34 + 64);
      WORD1(v46) = v46;
      v40 = 2;
      LODWORD(v14) = (_DWORD)a3;
    }
    else
    {
      v46 = *(_OWORD *)v14;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v36 = (int)v14;
    if ( (a9 & 0x400) == 0 )
      v36 = a10;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a5, a6, v36, a11, 0LL);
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
    LOBYTE(Size) = v23;
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v47, (__int64)a3, a4, Size);
    if ( !v18 || !v41 )
      goto LABEL_10;
    LOBYTE(Size) = v23;
    NtfsMoveLcb(a1, (_DWORD)v18, a5, a6, (__int64)&v47, (__int64)&v46, v40, Size);
    v28 = a4;
    if ( v40 == a4 && !v23 )
    {
      NtfsCombineLcbs(a1, a8, v18, 0LL);
      NtfsFullDeleteLcb(0LL, v18[3], (PVOID *)&v43);
      v18 = v43;
LABEL_10:
      v28 = a4;
    }
    if ( !v17 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      NtfsRenameLcb(a1, (__int64)v17, a3, v28, v23);
      if ( v18 )
      {
        if ( !v41 )
        {
          NtfsRenameLcb(a1, (__int64)v18, a3, a4, v23);
          if ( v23 )
            goto LABEL_12;
          NtfsCombineLcbs(a1, a8, v18, 0LL);
          NtfsFullDeleteLcb(0LL, v18[3], (PVOID *)&v43);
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
    NtfsFullDeleteLcb(0LL, v17[3], (PVOID *)&v44);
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
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1001222LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1001222LL);
          }
        }
      }
      if ( !a12 )
        a12 = *(_QWORD **)(v29 + 192);
      NtfsWriteUsnForRenameAndCommit(a1, a6, a7, a12, a13);
    }
    v45 = ++v22;
    v23 = 0;
  }
  while ( v22 < 2 );
  if ( v42 )
    NtfsCleanupAttributeContext(v25, v49);
}
