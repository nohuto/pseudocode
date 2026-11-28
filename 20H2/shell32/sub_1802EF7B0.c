/*
 * XREFs of sub_1802EF7B0 @ 0x1802EF7B0
 * Callers:
 *     sub_1802F37C0 @ 0x1802F37C0 (sub_1802F37C0.c)
 * Callees:
 *     sub_1802EEB10 @ 0x1802EEB10 (sub_1802EEB10.c)
 */

__int64 __fastcall sub_1802EF7B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1802EEB10((_QWORD *)a1, 1);
  return v1;
}
