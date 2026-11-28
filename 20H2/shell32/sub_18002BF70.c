/*
 * XREFs of sub_18002BF70 @ 0x18002BF70
 * Callers:
 *     sub_18001B3C0 @ 0x18001B3C0 (sub_18001B3C0.c)
 *     sub_18002AE64 @ 0x18002AE64 (sub_18002AE64.c)
 *     sub_1801C1490 @ 0x1801C1490 (sub_1801C1490.c)
 *     sub_1802F2E00 @ 0x1802F2E00 (sub_1802F2E00.c)
 *     sub_1802F2F80 @ 0x1802F2F80 (sub_1802F2F80.c)
 *     sub_1802F3060 @ 0x1802F3060 (sub_1802F3060.c)
 *     sub_180336F50 @ 0x180336F50 (sub_180336F50.c)
 *     sub_1803C1A60 @ 0x1803C1A60 (sub_1803C1A60.c)
 *     sub_1803CC8B0 @ 0x1803CC8B0 (sub_1803CC8B0.c)
 *     sub_18040C728 @ 0x18040C728 (sub_18040C728.c)
 *     sub_18040E86C @ 0x18040E86C (sub_18040E86C.c)
 *     sub_18040FF70 @ 0x18040FF70 (sub_18040FF70.c)
 *     sub_180516454 @ 0x180516454 (sub_180516454.c)
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     sub_18002BFF0 @ 0x18002BFF0 (sub_18002BFF0.c)
 *     sub_18002C14C @ 0x18002C14C (sub_18002C14C.c)
 */

__int64 __fastcall sub_18002BF70(PROPVARIANT *pvarSrc, __int64 a2, const IID *a3, void **a4)
{
  if ( (unsigned int)sub_18002C14C(a2) )
    return sub_180008040((__int64)pvarSrc, a2, a3, a4);
  else
    return sub_18002BFF0(pvarSrc);
}
