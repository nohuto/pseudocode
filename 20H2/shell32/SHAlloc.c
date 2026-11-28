/*
 * XREFs of SHAlloc @ 0x1800C1600
 * Callers:
 *     sub_1800C65B8 @ 0x1800C65B8 (sub_1800C65B8.c)
 *     sub_1800FD22C @ 0x1800FD22C (sub_1800FD22C.c)
 *     sub_1800FD5CC @ 0x1800FD5CC (sub_1800FD5CC.c)
 *     SHELL32_76 @ 0x1801B7120 (SHELL32_76.c)
 *     sub_1803CEEE4 @ 0x1803CEEE4 (sub_1803CEEE4.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  void *v2; // [rsp+38h] [rbp+10h] BYREF

  sub_1800A6F0C(cb, 1, cb, &v2);
  return v2;
}
