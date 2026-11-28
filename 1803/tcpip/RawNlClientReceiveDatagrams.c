/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1C0056A50
 * Callers:
 *     <none>
 * Callees:
 *     RawReceiveDatagrams @ 0x1C0056A6C (RawReceiveDatagrams.c)
 */

__int64 __fastcall RawNlClientReceiveDatagrams(_QWORD *a1)
{
  return RawReceiveDatagrams(*a1, a1[2]);
}
