/*
 * XREFs of sub_1800AC704 @ 0x1800AC704
 * Callers:
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 *     sub_1805314B0 @ 0x1805314B0 (sub_1805314B0.c)
 *     sub_180531DA0 @ 0x180531DA0 (sub_180531DA0.c)
 *     sub_180532290 @ 0x180532290 (sub_180532290.c)
 *     sub_180532D70 @ 0x180532D70 (sub_180532D70.c)
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 *     sub_1805340F0 @ 0x1805340F0 (sub_1805340F0.c)
 *     sub_1805344B0 @ 0x1805344B0 (sub_1805344B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AC704(__int64 a1)
{
  return IUnknown_Exec(*(_QWORD *)(a1 + 8), &qword_180601D90, 0LL);
}
