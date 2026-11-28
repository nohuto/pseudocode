/*
 * XREFs of sub_1803C5398 @ 0x1803C5398
 * Callers:
 *     sub_1803C35C0 @ 0x1803C35C0 (sub_1803C35C0.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 * Callees:
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 */

__int64 __fastcall sub_1803C5398(const ITEMIDLIST *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = sub_1800A8188(a1, -1091633138);
  if ( v4 )
  {
    *a2 = v4 + 10;
    return 0;
  }
  return v3;
}
