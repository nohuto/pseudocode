/*
 * XREFs of sub_18043A4F0 @ 0x18043A4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A511C @ 0x1800A511C (sub_1800A511C.c)
 */

__int64 __fastcall sub_18043A4F0(const WCHAR *a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi

  v3 = -1LL;
  v5 = (__int64)a1;
  if ( *a1 == 46 || *a1 == 123 )
  {
    v5 = (__int64)(a1 + 1);
  }
  else if ( CompareStringOrdinal(a1, -1, L"Directory", -1, 1) == 2 )
  {
    return 0LL;
  }
  do
    ++v3;
  while ( *(_WORD *)(v5 + 2 * v3) );
  return sub_1800A511C(v5, 2 * v3) % (unsigned int)(a3 - 1) + 1;
}
