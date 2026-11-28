/*
 * XREFs of EfsUpdateIV @ 0x1C005B6C0
 * Callers:
 *     EfsRead @ 0x1C005B240 (EfsRead.c)
 *     EfsWrite @ 0x1C005B720 (EfsWrite.c)
 * Callees:
 *     EfsGenerateIV @ 0x1C005B0F0 (EfsGenerateIV.c)
 */

char __fastcall EfsUpdateIV(__int64 a1, __int64 a2, __int64 *a3)
{
  int v3; // eax
  char result; // al

  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 == 26126 || v3 == 26128 || v3 == 536897040 || v3 == 1073767952 )
  {
    result = 1;
    if ( *(_DWORD *)(a1 + 24) == 1 )
      return EfsGenerateIV(a1, a2, a3);
  }
  else
  {
    result = 0;
  }
  *a3 += 512LL;
  if ( result )
    a3[1] += 512LL;
  return result;
}
