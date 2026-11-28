/*
 * XREFs of ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z @ 0x180469504
 * Callers:
 *     ?SetType@COpenMetadataProp@@QEAAXPEBG@Z @ 0x1804693D0 (-SetType@COpenMetadataProp@@QEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VarTypeFromStringCch(PCWSTR psz1, int nChar, unsigned __int16 *a3)
{
  LPCWSTR *v4; // rdi
  unsigned int v7; // esi
  unsigned int v8; // ebx

  v4 = (LPCWSTR *)&off_1805AD5B0;
  v7 = -2147467259;
  v8 = 0;
  while ( nChar != lstrlenW(*v4) || StrCmpNW(psz1, *v4, nChar) )
  {
    ++v8;
    v4 += 2;
    if ( v8 >= 0x13 )
      return v7;
  }
  v7 = 0;
  *a3 = *((_WORD *)&off_1805AD5B0 + 8 * (int)v8 + 4);
  return v7;
}
