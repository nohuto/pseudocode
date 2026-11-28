/*
 * XREFs of NtfsGetLastVcnForNewMappingPairSize @ 0x1C003AA78
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsGetLastVcnForNewMappingPairSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v6; // rsi
  unsigned int v7; // ebp
  _BYTE *v9; // r9
  unsigned __int64 v10; // rdi
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // al
  int v14; // r15d
  _BYTE *v15; // r12
  _QWORD *result; // rax
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v6 = *a4;
  v7 = 0;
  v9 = (_BYTE *)(a3 + *(unsigned __int16 *)(a3 + 32));
  v10 = a3 + *(unsigned int *)(a3 + 4);
  if ( (unsigned __int64)v9 < v10 )
  {
    do
    {
      if ( !*v9 || v7 >= a5 )
        break;
      v12 = *v9 & 0xF;
      v13 = *v9 >> 4;
      if ( v13 <= 8u && v12 <= 8u )
      {
        v14 = v13 + v12;
        v15 = &v9[v14 + 1];
        if ( (unsigned __int64)v15 <= v10 )
          continue;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 74828, (_DWORD)v9, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 4LL, 0LL, 0x21F0001244CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 74828LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 74828LL);
      v17 = 0LL;
      memmove(&v17, v9 + 1, v12);
      v6 += v17;
      v7 += v14 + 1;
      v9 = v15;
    }
    while ( (unsigned __int64)v15 < v10 );
  }
  if ( !*v9 )
    DbgPrintEx(3u, 3u, "New mapping pairs size might not help free up any space in the current attrubute!\n");
  result = a6;
  *a6 = v6 - 1;
  return result;
}
