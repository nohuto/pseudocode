/*
 * XREFs of sub_18048FFA0 @ 0x18048FFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 */

__int64 __fastcall sub_18048FFA0(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800BA6A0(*(_QWORD *)(a1 + 56), (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    sub_180025D70(v2);
  return 0LL;
}
