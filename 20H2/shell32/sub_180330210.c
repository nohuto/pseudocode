/*
 * XREFs of sub_180330210 @ 0x180330210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180330210(__int64 a1, __int16 *a2)
{
  __int16 v2; // r9
  int v3; // r8d
  int v4; // ecx
  int v5; // edx

  v2 = *a2;
  v3 = *((_DWORD *)a2 + 6);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( word_1806D5B10 == v2 )
    {
      v4 = 1;
      if ( (v3 & *((_DWORD *)&word_1806D5B10 + 6)) != 0 )
        continue;
    }
    v4 = 0;
    v5 = 1;
  }
  while ( !v4 );
  return v4 == 0;
}
