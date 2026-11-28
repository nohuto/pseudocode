/*
 * XREFs of sub_1802A5470 @ 0x1802A5470
 * Callers:
 *     sub_1802A5588 @ 0x1802A5588 (sub_1802A5588.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A5470(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // rcx

  result = 0LL;
  *a3 = 0LL;
  v6 = *a2;
  if ( !*a2 )
    v6 = a2[1] - 0x46000000000000C0LL;
  if ( v6 )
  {
    v7 = *a2 - 0x44F18AB1A73CE67ALL;
    if ( *a2 == 0x44F18AB1A73CE67ALL )
      v7 = a2[1] + 0x2FE39440032DBC73LL;
    if ( v7 )
    {
      v8 = *(_QWORD **)(a1 + 24);
      v9 = *a2 - *v8;
      if ( *a2 == *v8 )
        v9 = a2[1] - v8[1];
      if ( v9 )
        return 2147500034LL;
    }
  }
  *a3 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  return result;
}
