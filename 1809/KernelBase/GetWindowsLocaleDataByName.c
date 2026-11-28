/*
 * XREFs of GetWindowsLocaleDataByName @ 0x1800319BC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleFile @ 0x1800CC3E8 (ValidateLocaleFile.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x180031A9C (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetWindowsLocaleDataByName(__int64 a1, int *a2)
{
  int v2; // r14d
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // eax
  int v10; // ecx

  v2 = 0;
  v5 = (unsigned __int16)word_18026847A - 1;
  if ( v5 < 0 )
    return 0LL;
  v6 = qword_1802684A0;
  v7 = qword_180268498;
  while ( 1 )
  {
    v8 = (v5 + v2) / 2;
    v9 = NlsCompareInvariantNoCase(a1, v6 + 2 * (*(unsigned __int16 *)(v7 + 8 * v8) + 1LL), 85LL);
    if ( !v9 )
      break;
    v10 = v8 - 1;
    if ( v9 >= 0 )
      v10 = v5;
    v5 = v10;
    if ( v9 >= 0 )
      v2 = v8 + 1;
    if ( v2 > v10 )
      return 0LL;
  }
  if ( a2 )
  {
    *a2 = *(_DWORD *)(v7 + 8 * v8 + 4) & 0x7FFFFFFF;
    v7 = qword_180268498;
  }
  return qword_180268488 + *(unsigned __int16 *)(v7 + 8 * v8 + 2) * (unsigned __int16)word_180268480;
}
