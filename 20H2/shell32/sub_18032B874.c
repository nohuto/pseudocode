/*
 * XREFs of sub_18032B874 @ 0x18032B874
 * Callers:
 *     sub_18032B63A @ 0x18032B63A (sub_18032B63A.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18032B874(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax

  result = &off_1805A90A0;
  *a1 = &off_1805A90A0;
  if ( a1[1] )
    return (__int64 (__fastcall **)(LPVOID))RtlUnsubscribeWnfNotificationWaitForCompletion();
  return result;
}
