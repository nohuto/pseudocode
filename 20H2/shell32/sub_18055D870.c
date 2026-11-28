/*
 * XREFs of sub_18055D870 @ 0x18055D870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 */

__int64 __fastcall sub_18055D870(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1801C45F4((RTL_SRWLOCK *)(a1 + 40), &v6);
  v4 = 0;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_180021C14((__int64 *)(a1 + 16));
    *a2 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    v4 = -2147467262;
  }
  sub_1801C31EC(&v6);
  return v4;
}
