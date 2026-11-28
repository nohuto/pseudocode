/*
 * XREFs of sub_1801CBC10 @ 0x1801CBC10
 * Callers:
 *     sub_1801D0B08 @ 0x1801D0B08 (sub_1801D0B08.c)
 * Callees:
 *     sub_1801C8100 @ 0x1801C8100 (sub_1801C8100.c)
 */

__int64 __fastcall sub_1801CBC10(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (void *)(a1 - 40);
    if ( v2 )
      sub_1801C8100(v2, 1);
  }
  return v1;
}
