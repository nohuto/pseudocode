/*
 * XREFs of sub_180084618 @ 0x180084618
 * Callers:
 *     sub_180016CB0 @ 0x180016CB0 (sub_180016CB0.c)
 *     sub_18001FF1C @ 0x18001FF1C (sub_18001FF1C.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_180084350 @ 0x180084350 (sub_180084350.c)
 *     sub_1800843B8 @ 0x1800843B8 (sub_1800843B8.c)
 *     sub_180084478 @ 0x180084478 (sub_180084478.c)
 *     sub_18008455C @ 0x18008455C (sub_18008455C.c)
 *     sub_1800C4BC8 @ 0x1800C4BC8 (sub_1800C4BC8.c)
 *     sub_1800C79D4 @ 0x1800C79D4 (sub_1800C79D4.c)
 *     sub_1800CA358 @ 0x1800CA358 (sub_1800CA358.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_1800CB990 @ 0x1800CB990 (sub_1800CB990.c)
 *     sub_1801EA13C @ 0x1801EA13C (sub_1801EA13C.c)
 *     sub_1801EA1B4 @ 0x1801EA1B4 (sub_1801EA1B4.c)
 *     sub_1801EA22C @ 0x1801EA22C (sub_1801EA22C.c)
 *     sub_1801EA2A4 @ 0x1801EA2A4 (sub_1801EA2A4.c)
 *     sub_18042A9A8 @ 0x18042A9A8 (sub_18042A9A8.c)
 *     sub_18042D280 @ 0x18042D280 (sub_18042D280.c)
 *     sub_18042ED1C @ 0x18042ED1C (sub_18042ED1C.c)
 *     sub_18042EDD0 @ 0x18042EDD0 (sub_18042EDD0.c)
 *     sub_18042EFF0 @ 0x18042EFF0 (sub_18042EFF0.c)
 *     sub_180583310 @ 0x180583310 (sub_180583310.c)
 *     sub_1805833E4 @ 0x1805833E4 (sub_1805833E4.c)
 *     sub_1805834E0 @ 0x1805834E0 (sub_1805834E0.c)
 *     sub_18058371C @ 0x18058371C (sub_18058371C.c)
 *     sub_1805837E8 @ 0x1805837E8 (sub_1805837E8.c)
 *     sub_180583A5C @ 0x180583A5C (sub_180583A5C.c)
 *     sub_180584154 @ 0x180584154 (sub_180584154.c)
 *     sub_18058421C @ 0x18058421C (sub_18058421C.c)
 *     sub_180584304 @ 0x180584304 (sub_180584304.c)
 *     sub_180584E88 @ 0x180584E88 (sub_180584E88.c)
 *     sub_180584F00 @ 0x180584F00 (sub_180584F00.c)
 *     sub_180585578 @ 0x180585578 (sub_180585578.c)
 *     sub_18058568C @ 0x18058568C (sub_18058568C.c)
 *     sub_18058608C @ 0x18058608C (sub_18058608C.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180084618(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D79E8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D79F0;
    qword_1806D79F0 = (__int64)&off_1805914B0;
    qword_1806D7A08 = (__int64)&unk_1806D4E48;
    atexit(a2);
    sub_1800AEE50(&qword_1806D79F0, qword_1806D7A08);
    InitOnceComplete(&stru_1806D79E8, 0, &qword_1806D79F0);
  }
  return v4;
}
