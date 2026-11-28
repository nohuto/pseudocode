/*
 * XREFs of SegLibDeferredChecksumPacket @ 0x1C01BE3C0
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01BD5D0 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01BE538 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 *     SegLibPvtDeferredChecksumTransport @ 0x1C01BEFD4 (SegLibPvtDeferredChecksumTransport.c)
 */

__int64 __fastcall SegLibDeferredChecksumPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v10; // rcx
  char *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // esi
  unsigned __int64 v14; // rsi
  char *v15; // r15
  unsigned __int16 v16; // di

  v6 = a3;
  if ( !a3 )
    return 0LL;
  v10 = *(_QWORD *)(a2 + 8);
  if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
    v11 = *(char **)(v10 + 24);
  else
    v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( !v11 )
    return 3221225626LL;
  v12 = *(unsigned int *)(a2 + 16);
  v13 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL);
  if ( v13 < (unsigned int)v12 )
    return 3221225626LL;
  v14 = v13 - (unsigned int)v12;
  v15 = &v11[v12];
  if ( (v6 & 1) == 0 || (v6 & 0x10) == 0 )
    goto LABEL_13;
  if ( (unsigned int)v14 < 0x14 )
    return 3221225507LL;
  result = SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(a1, a2, a3, &v11[v12]);
  if ( (int)result >= 0 )
  {
LABEL_13:
    v16 = a5;
    if ( (v6 & 4) == 0 )
      goto LABEL_26;
    if ( !a5 )
      v16 = HIWORD(v6) & 0x3FF;
    if ( v14 < (unsigned __int64)v16 + 20 )
      return 3221225507LL;
    result = SegLibPvtDeferredChecksumTransport(a1, a2, v16, 0, (__int64)&v15[v16 + 16]);
    if ( (int)result >= 0 )
    {
LABEL_26:
      if ( (v6 & 8) == 0 )
        return 0LL;
      if ( !v16 || v14 < (unsigned __int64)v16 + 8 )
        return 3221225507LL;
      result = SegLibPvtDeferredChecksumTransport(a1, a2, v16, a6, (__int64)&v15[v16 + 6]);
      if ( (int)result >= 0 )
        return 0LL;
    }
  }
  return result;
}
