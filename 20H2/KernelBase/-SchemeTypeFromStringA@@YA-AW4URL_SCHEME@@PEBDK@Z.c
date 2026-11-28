/*
 * XREFs of ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800E9CD8
 * Callers:
 *     ParseURLA @ 0x1800E9F90 (ParseURLA.c)
 * Callees:
 *     ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x1800E9F30 (-_StrCmpNMixed@@YAHPEBDPEBGK@Z.c)
 */

__int64 __fastcall SchemeTypeFromStringA(const char *a1, unsigned int a2)
{
  wchar_t **v3; // rdi
  __int64 v5; // rbx

  v3 = &off_180193F50;
  v5 = 0LL;
  while ( a2 != *((_DWORD *)v3 + 3) || (unsigned int)_StrCmpNMixed(a1, *v3, a2) )
  {
    v5 = (unsigned int)(v5 + 1);
    v3 += 3;
    if ( (unsigned int)v5 >= 0x18 )
      return 0LL;
  }
  return *((unsigned int *)&off_180193F50 + 6 * v5 + 2);
}
