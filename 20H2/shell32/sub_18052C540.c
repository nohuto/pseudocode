/*
 * XREFs of sub_18052C540 @ 0x18052C540
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052C460 @ 0x18052C460 (sub_18052C460.c)
 */

__int64 __fastcall sub_18052C540(__int64 a1, __int128 *a2)
{
  __int64 v2; // xmm1_8
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)a2 + 2);
  v4 = *a2;
  v5 = v2;
  return sub_18052C460(a1, (__int64)&v4, L"explore");
}
