/*
 * XREFs of sub_1802F1BE0 @ 0x1802F1BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025C10 @ 0x180025C10 (sub_180025C10.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1802F165C @ 0x1802F165C (sub_1802F165C.c)
 */

__int64 (__fastcall *__fastcall sub_1802F1BE0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        volatile signed __int32 *a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v6; // rdi

  if ( !a6 )
    return sub_1800C5678(a1, a2, a3, a4);
  _InterlockedIncrement(a6 + 49);
  v6 = sub_1802F165C((__int64)a6, a1, a2, a3, a4);
  sub_180025C10(a6);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
}
