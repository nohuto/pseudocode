/*
 * XREFs of LfsValidateLogPageChecksum @ 0x1C0055A40
 * Callers:
 *     LfsValidatePinnedDataChecksums @ 0x1C0055AD0 (LfsValidatePinnedDataChecksums.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

bool __fastcall LfsValidateLogPageChecksum(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // rax
  _DWORD *v6; // rbx
  int v7; // esi
  ULONG v9; // eax

  v3 = *(unsigned __int16 *)(a2 + 4);
  v6 = (_DWORD *)(v3 + a2);
  v7 = *(_DWORD *)(v3 + a2);
  if ( *(_DWORD *)(v3 + a2 + 4) != 876827203 )
    return 0;
  memset((void *)(v3 + a2), 0, 2LL * *(unsigned __int16 *)(a2 + 6));
  v9 = RtlComputeCrc32(0, (PUCHAR)a2, a3);
  *v6 = v7;
  v6[1] = 876827203;
  return v9 == v7;
}
