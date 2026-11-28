/*
 * XREFs of sub_1804ED17C @ 0x1804ED17C
 * Callers:
 *     sub_1804ED2B0 @ 0x1804ED2B0 (sub_1804ED2B0.c)
 * Callees:
 *     sub_1800438F4 @ 0x1800438F4 (sub_1800438F4.c)
 *     sub_1804ED7FC @ 0x1804ED7FC (sub_1804ED7FC.c)
 */

__int64 __fastcall sub_1804ED17C(__int64 a1)
{
  unsigned int v2; // esi
  HLOCAL *v3; // rbx
  __int64 result; // rax

  *(_QWORD *)a1 = &off_18058B410;
  v2 = 0;
  v3 = (HLOCAL *)(a1 + 96);
  do
  {
    if ( *v3 )
    {
      LocalFree(*v3);
      *v3 = 0LL;
      *((_DWORD *)v3 - 2) = 0;
    }
    ++v2;
    v3 += 69;
  }
  while ( v2 < 2 );
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  result = sub_1800438F4(a1, 0LL, 0);
  if ( *(_QWORD *)(a1 + 1192) )
    return sub_1804ED7FC();
  return result;
}
