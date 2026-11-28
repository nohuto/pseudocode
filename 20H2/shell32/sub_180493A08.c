/*
 * XREFs of sub_180493A08 @ 0x180493A08
 * Callers:
 *     sub_1804941FC @ 0x1804941FC (sub_1804941FC.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_180493A08(__int64 a1, const WCHAR *a2)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  if ( v3 )
    v3 = (__int64 *)v3[4];
  while ( v3
       && (*((_DWORD *)v3 + 2) != 2 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 4 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 5 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 6 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 7 || StrCmpIW(*(PCWSTR *)(v3[2] + 16), a2)) )
    v3 = (__int64 *)*v3;
  return v3;
}
