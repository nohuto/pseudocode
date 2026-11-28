/*
 * XREFs of GetWindowsLocaleData @ 0x180011C24
 * Callers:
 *     MakeLocHashNode @ 0x180011B90 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleData(int a1)
{
  int v1; // r9d
  int v2; // r8d
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // eax

  v1 = 0;
  v2 = (unsigned __int16)word_18028D1BC - 1;
  if ( v2 < 0 )
    return 0LL;
  while ( 1 )
  {
    v4 = (v2 + v1) / 2;
    v5 = a1 - *(_DWORD *)(qword_18028D1D0 + 8LL * v4);
    if ( a1 == *(_DWORD *)(qword_18028D1D0 + 8LL * v4) )
      break;
    v6 = v4 - 1;
    if ( v5 >= 0 )
      v6 = v2;
    v7 = v4 + 1;
    v2 = v6;
    if ( v5 >= 0 )
      v1 = v7;
    if ( v1 > v6 )
      return 0LL;
  }
  return qword_18028D1C8 + *(unsigned __int16 *)(qword_18028D1D0 + 8LL * v4 + 4) * (unsigned __int16)word_18028D1C0;
}
