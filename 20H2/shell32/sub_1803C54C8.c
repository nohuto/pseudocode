/*
 * XREFs of sub_1803C54C8 @ 0x1803C54C8
 * Callers:
 *     sub_1803C2AB0 @ 0x1803C2AB0 (sub_1803C2AB0.c)
 *     sub_1803C3690 @ 0x1803C3690 (sub_1803C3690.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 *     sub_1803C4E30 @ 0x1803C4E30 (sub_1803C4E30.c)
 * Callees:
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 */

__int64 __fastcall sub_1803C54C8(const ITEMIDLIST *a1)
{
  __int64 v1; // rax

  v1 = sub_1800A8188(a1, -1091633138);
  if ( v1 )
    return *(unsigned __int16 *)(v1 + 8);
  else
    return 0xFFFFFFFFLL;
}
