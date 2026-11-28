/*
 * XREFs of LfsValidateLogPageChecksum @ 0x1C005A8A4
 * Callers:
 *     LfsValidatePinnedDataChecksums @ 0x1C005A94C (LfsValidatePinnedDataChecksums.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 */

bool __fastcall LfsValidateLogPageChecksum(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // rcx
  unsigned int v6; // edx
  _DWORD *v7; // rsi
  int v8; // ebp
  ULONG v9; // eax

  v3 = *(unsigned __int16 *)(a2 + 4);
  if ( (unsigned int)v3 >= a3 )
    return 0;
  v6 = *(unsigned __int16 *)(a2 + 6);
  if ( (unsigned int)v3 + v6 >= a3 )
    return 0;
  v7 = (_DWORD *)(v3 + a2);
  v8 = *(_DWORD *)(v3 + a2);
  if ( *(_DWORD *)(v3 + a2 + 4) != 876827203 )
    return 0;
  memset((void *)(v3 + a2), 0, 2LL * v6);
  v9 = RtlComputeCrc32(0, (PUCHAR)a2, a3);
  *v7 = v8;
  v7[1] = 876827203;
  return v9 == v8;
}
