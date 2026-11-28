/*
 * XREFs of sub_1801CBBB0 @ 0x1801CBBB0
 * Callers:
 *     sub_18012E0E0 @ 0x18012E0E0 (sub_18012E0E0.c)
 *     sub_18012E0F0 @ 0x18012E0F0 (sub_18012E0F0.c)
 *     sub_18012E100 @ 0x18012E100 (sub_18012E100.c)
 *     sub_18012E110 @ 0x18012E110 (sub_18012E110.c)
 *     sub_1801D9840 @ 0x1801D9840 (sub_1801D9840.c)
 * Callees:
 *     sub_1801C7FF0 @ 0x1801C7FF0 (sub_1801C7FF0.c)
 */

__int64 __fastcall sub_1801CBBB0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    sub_1801C7FF0((LPVOID)a1, 1);
  return v1;
}
