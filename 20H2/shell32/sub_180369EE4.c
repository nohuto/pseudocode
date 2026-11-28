/*
 * XREFs of sub_180369EE4 @ 0x180369EE4
 * Callers:
 *     sub_180369B1C @ 0x180369B1C (sub_180369B1C.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 */

__int64 __fastcall sub_180369EE4(__int64 a1, const WCHAR *a2, char **a3, char **a4)
{
  PWSTR v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  PWSTR v10; // rsi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = StrChrW_0(a2, 0x3Au);
  v10 = v7;
  if ( v7 )
  {
    v11 = sub_180040420(v9, v8, a2, v7 - a2, 1LL, a3);
    if ( v11 >= 0 )
    {
      v14 = v10 + 1;
      v15 = -1LL;
      do
        ++v15;
      while ( v14[v15] );
      v11 = sub_180040420(v13, v12, v14, v15, 1LL, a4);
      if ( v11 < 0 )
      {
        LocalFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v11;
}
