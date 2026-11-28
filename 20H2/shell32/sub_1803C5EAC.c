/*
 * XREFs of sub_1803C5EAC @ 0x1803C5EAC
 * Callers:
 *     sub_1803C5BC0 @ 0x1803C5BC0 (sub_1803C5BC0.c)
 *     sub_1803C5C90 @ 0x1803C5C90 (sub_1803C5C90.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_BOOL8 __fastcall sub_1803C5EAC(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800A86B0(4);
  *a1 = v2;
  return v2 != 0LL;
}
