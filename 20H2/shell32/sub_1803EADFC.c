/*
 * XREFs of sub_1803EADFC @ 0x1803EADFC
 * Callers:
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 * Callees:
 *     sub_1803E899C @ 0x1803E899C (sub_1803E899C.c)
 */

__int64 sub_1803EADFC(_QWORD *a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1803E899C(a1, a2, (__int64)va);
}
