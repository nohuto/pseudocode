/*
 * XREFs of sub_1802F9620 @ 0x1802F9620
 * Callers:
 *     sub_180132330 @ 0x180132330 (sub_180132330.c)
 *     sub_1802F8070 @ 0x1802F8070 (sub_1802F8070.c)
 * Callees:
 *     sub_1802F7A6C @ 0x1802F7A6C (sub_1802F7A6C.c)
 */

__int64 __fastcall sub_1802F9620(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1802F7A6C((__int64 *)a1, 1);
  return v1;
}
