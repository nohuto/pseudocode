/*
 * XREFs of sub_1803BFA80 @ 0x1803BFA80
 * Callers:
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 *     sub_1803C0634 @ 0x1803C0634 (sub_1803C0634.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_1803BFA80(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_180069C30(64, a2);
  *a1 = v3;
  return v3 != 0LL;
}
