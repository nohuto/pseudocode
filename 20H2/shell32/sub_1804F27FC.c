/*
 * XREFs of sub_1804F27FC @ 0x1804F27FC
 * Callers:
 *     sub_1804F2398 @ 0x1804F2398 (sub_1804F2398.c)
 * Callees:
 *     sub_1804F292C @ 0x1804F292C (sub_1804F292C.c)
 */

__int64 __fastcall sub_1804F27FC(__int64 a1, __int64 a2)
{
  int v2; // ebx
  const wchar_t *i; // rdi

  v2 = 0;
  for ( i = L"_ ~"; !(unsigned int)sub_1804F292C(*i, a1, a2); ++i )
  {
    if ( (unsigned int)++v2 >= 3 )
      return 0LL;
  }
  return asc_18064AB70[v2];
}
