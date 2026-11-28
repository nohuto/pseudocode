/*
 * XREFs of sub_18032B6BC @ 0x18032B6BC
 * Callers:
 *     sub_18032B960 @ 0x18032B960 (sub_18032B960.c)
 * Callees:
 *     sub_1800A9560 @ 0x1800A9560 (sub_1800A9560.c)
 *     sub_18032D87C @ 0x18032D87C (sub_18032D87C.c)
 */

__int64 (__fastcall **__fastcall sub_18032B6BC(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax

  *a1 = &off_1805BC360;
  sub_18032D87C(a1 + 1, 0LL);
  sub_1800A9560((__int64)(a1 + 2));
  result = &off_1805A90A0;
  *a1 = &off_1805A90A0;
  if ( a1[1] )
    return (__int64 (__fastcall **)(LPVOID))RtlUnsubscribeWnfNotificationWaitForCompletion();
  return result;
}
