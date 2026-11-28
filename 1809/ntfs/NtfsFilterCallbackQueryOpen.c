/*
 * XREFs of NtfsFilterCallbackQueryOpen @ 0x1C01CB1B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C00CCC60 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsFilterCallbackQueryOpen(__int64 a1)
{
  __int64 v1; // rbx
  char Open; // al
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(v1 + 184) -= 72LL;
  --*(_BYTE *)(v1 + 67);
  *(_QWORD *)(*(_QWORD *)(v1 + 184) + 40LL) = *(_QWORD *)(a1 + 8);
  Open = NtfsCommonQueryOpen((_DWORD *)v1, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 48));
  ++*(_BYTE *)(v1 + 67);
  *(_QWORD *)(v1 + 184) += 72LL;
  if ( Open )
    return *(unsigned int *)(v1 + 48);
  result = 3223060484LL;
  *(_DWORD *)(v1 + 48) = -1071906812;
  return result;
}
