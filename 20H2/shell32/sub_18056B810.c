/*
 * XREFs of sub_18056B810 @ 0x18056B810
 * Callers:
 *     sub_1800104E4 @ 0x1800104E4 (sub_1800104E4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_18056B810(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_18001D3AC((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
