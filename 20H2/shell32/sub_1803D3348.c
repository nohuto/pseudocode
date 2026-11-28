/*
 * XREFs of sub_1803D3348 @ 0x1803D3348
 * Callers:
 *     sub_180318F10 @ 0x180318F10 (sub_180318F10.c)
 *     sub_1803D8038 @ 0x1803D8038 (sub_1803D8038.c)
 * Callees:
 *     sub_1803D1E88 @ 0x1803D1E88 (sub_1803D1E88.c)
 */

_BOOL8 __fastcall sub_1803D3348(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r10
  _BOOL8 result; // rax

  v3 = sub_1803D1E88(a3);
  result = 1;
  if ( v5 <= v3 )
  {
    v6 = sub_1803D1E88(v4);
    if ( v7 <= v6 )
      return 0;
  }
  return result;
}
