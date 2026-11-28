/*
 * XREFs of sub_1801CBBE0 @ 0x1801CBBE0
 * Callers:
 *     sub_1801CD934 @ 0x1801CD934 (sub_1801CD934.c)
 * Callees:
 *     sub_1801C8090 @ 0x1801C8090 (sub_1801C8090.c)
 */

__int64 __fastcall sub_1801CBBE0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (void *)(a1 - 40);
    if ( v2 )
      sub_1801C8090(v2, 1);
  }
  return v1;
}
