/*
 * XREFs of sub_1803C54F0 @ 0x1803C54F0
 * Callers:
 *     sub_1803C2AB0 @ 0x1803C2AB0 (sub_1803C2AB0.c)
 * Callees:
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 */

__int64 __fastcall sub_1803C54F0(const ITEMIDLIST *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = sub_1800A8188(a1, -1091633138);
  result = 0LL;
  if ( v1 )
    return *(unsigned __int16 *)(v1 + 2);
  return result;
}
