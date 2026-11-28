/*
 * XREFs of sub_18055DCC0 @ 0x18055DCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 */

__int64 __fastcall sub_18055DCC0(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801C45F4((RTL_SRWLOCK *)(a1 + 48), &v5);
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    sub_180021C14((__int64 *)(a1 + 24));
    *a2 = *(_QWORD *)(a1 + 24);
  }
  sub_1801C31EC(&v5);
  return 0LL;
}
