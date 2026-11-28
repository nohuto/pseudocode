/*
 * XREFs of sub_1801C67C8 @ 0x1801C67C8
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800A7370 @ 0x1800A7370 (sub_1800A7370.c)
 *     sub_1800A7900 @ 0x1800A7900 (sub_1800A7900.c)
 *     sub_1801222FC @ 0x1801222FC (sub_1801222FC.c)
 *     sub_1802313C0 @ 0x1802313C0 (sub_1802313C0.c)
 *     SHHandleUpdateImage @ 0x180281560 (SHHandleUpdateImage.c)
 *     sub_1803AD520 @ 0x1803AD520 (sub_1803AD520.c)
 *     sub_1804C7A2C @ 0x1804C7A2C (sub_1804C7A2C.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_18006CAD4 @ 0x18006CAD4 (sub_18006CAD4.c)
 */

__int64 __fastcall sub_1801C67C8(int a1, int a2, int a3, unsigned int a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  sub_18006CAD4(a1, a2, a3, 0, 0LL, retaddr, 2, a4);
  return a4;
}
