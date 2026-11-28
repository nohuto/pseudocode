/*
 * XREFs of sub_18002B5B4 @ 0x18002B5B4
 * Callers:
 *     sub_18002B3A8 @ 0x18002B3A8 (sub_18002B3A8.c)
 *     sub_1801CD23C @ 0x1801CD23C (sub_1801CD23C.c)
 *     sub_1801CF444 @ 0x1801CF444 (sub_1801CF444.c)
 *     sub_1801D3828 @ 0x1801D3828 (sub_1801D3828.c)
 *     sub_1801D3E98 @ 0x1801D3E98 (sub_1801D3E98.c)
 *     sub_1801D6EA0 @ 0x1801D6EA0 (sub_1801D6EA0.c)
 *     sub_180201CE0 @ 0x180201CE0 (sub_180201CE0.c)
 *     sub_180220F60 @ 0x180220F60 (sub_180220F60.c)
 *     sub_180222B8C @ 0x180222B8C (sub_180222B8C.c)
 *     sub_1802B7C9C @ 0x1802B7C9C (sub_1802B7C9C.c)
 *     sub_1802FC7A4 @ 0x1802FC7A4 (sub_1802FC7A4.c)
 *     sub_180378368 @ 0x180378368 (sub_180378368.c)
 *     sub_18038608C @ 0x18038608C (sub_18038608C.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_1803CE800 @ 0x1803CE800 (sub_1803CE800.c)
 *     sub_1803EC764 @ 0x1803EC764 (sub_1803EC764.c)
 *     sub_180408950 @ 0x180408950 (sub_180408950.c)
 *     sub_18040E86C @ 0x18040E86C (sub_18040E86C.c)
 *     sub_180428BD0 @ 0x180428BD0 (sub_180428BD0.c)
 *     sub_180428C4C @ 0x180428C4C (sub_180428C4C.c)
 *     sub_1804290C0 @ 0x1804290C0 (sub_1804290C0.c)
 *     sub_180432A30 @ 0x180432A30 (sub_180432A30.c)
 *     sub_18047D9A0 @ 0x18047D9A0 (sub_18047D9A0.c)
 *     sub_1804A2FF4 @ 0x1804A2FF4 (sub_1804A2FF4.c)
 *     sub_1804F33DC @ 0x1804F33DC (sub_1804F33DC.c)
 * Callees:
 *     sub_18002B5E4 @ 0x18002B5E4 (sub_18002B5E4.c)
 */

__int64 sub_18002B5B4(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return sub_18002B5E4(a1, a2, &v3);
}
