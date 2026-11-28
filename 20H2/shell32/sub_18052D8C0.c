/*
 * XREFs of sub_18052D8C0 @ 0x18052D8C0
 * Callers:
 *     sub_18052DE66 @ 0x18052DE66 (sub_18052DE66.c)
 * Callees:
 *     sub_180213B28 @ 0x180213B28 (sub_180213B28.c)
 *     sub_18021463C @ 0x18021463C (sub_18021463C.c)
 */

__int64 (__fastcall **__fastcall sub_18052D8C0(_QWORD *a1))()
{
  __int64 v2; // rcx
  __int64 (__fastcall **result)(); // rax

  v2 = a1[4];
  if ( v2 )
  {
    sub_18021463C(v2);
    sub_180213B28((volatile signed __int32 *)a1[4]);
    a1[4] = 0LL;
  }
  result = off_1805A6CD0;
  *a1 = off_1805A6CD0;
  return result;
}
