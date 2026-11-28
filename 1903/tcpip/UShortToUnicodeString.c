/*
 * XREFs of UShortToUnicodeString @ 0x1C01BE46C
 * Callers:
 *     CreateFqbnString @ 0x1C01BDC60 (CreateFqbnString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UShortToUnicodeString(unsigned __int16 a1, unsigned __int16 *a2)
{
  unsigned __int16 v3; // r11
  int v4; // r10d
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // kr00_2
  unsigned __int16 v7; // r8
  __int64 result; // rax

  *a2 = 0;
  v3 = a1;
  v4 = 0;
  if ( a1 )
  {
    v5 = a1;
    do
    {
      v6 = v5;
      ++v4;
      v5 /= 0xAu;
    }
    while ( v6 / 0xAu );
    do
    {
      v7 = v3;
      v3 /= 0xAu;
      *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * (v4 - ((unsigned __int64)*a2 >> 1)) - 2) = v7 - 10 * v3 + 48;
      *a2 += 2;
    }
    while ( v3 );
  }
  else
  {
    **((_WORD **)a2 + 1) = 48;
    v4 = 1;
    *a2 += 2;
  }
  result = *((_QWORD *)a2 + 1);
  *(_WORD *)(result + 2LL * v4) = 0;
  return result;
}
