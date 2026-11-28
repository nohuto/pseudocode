/*
 * XREFs of sub_18032B9E0 @ 0x18032B9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18032B9E0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805A90A0;
  if ( lpMem[1] )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
