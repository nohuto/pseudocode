/*
 * XREFs of sub_1803AEFDC @ 0x1803AEFDC
 * Callers:
 *     sub_1803AE300 @ 0x1803AE300 (sub_1803AE300.c)
 *     sub_1803AE434 @ 0x1803AE434 (sub_1803AE434.c)
 * Callees:
 *     sub_1803AE950 @ 0x1803AE950 (sub_1803AE950.c)
 */

_BOOL8 __fastcall sub_1803AEFDC(__int64 a1)
{
  _WORD *v1; // rbx
  int v2; // eax
  _BOOL8 result; // rax

  v1 = *(_WORD **)(a1 + 1152);
  result = 0;
  if ( v1 )
  {
    if ( !*v1 )
      return 1;
    v2 = lstrlenW(*(LPCWSTR *)(a1 + 1152));
    if ( !sub_1803AE950(v1[v2 - 1]) )
      return 1;
  }
  return result;
}
