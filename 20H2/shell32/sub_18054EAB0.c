/*
 * XREFs of sub_18054EAB0 @ 0x18054EAB0
 * Callers:
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 * Callees:
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054D4D0 @ 0x18054D4D0 (sub_18054D4D0.c)
 *     sub_18054E750 @ 0x18054E750 (sub_18054E750.c)
 *     sub_18054FD34 @ 0x18054FD34 (sub_18054FD34.c)
 *     sub_18054FE40 @ 0x18054FE40 (sub_18054FE40.c)
 */

void __fastcall sub_18054EAB0(__int64 a1, int a2)
{
  int v3; // edx

  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 368) & 0x200) != 0 )
    {
      v3 = *(_DWORD *)(a1 + 260);
      if ( v3 != -1 && sub_18054E750(a1, v3) )
        --*(_DWORD *)(a1 + 260);
    }
    sub_18054FE40(a1);
    sub_18054FD34(a1);
    sub_18054B344(a1, 0LL, 0x13u, 0LL, 0LL);
  }
  else
  {
    sub_18054B344(a1, 0LL, 0x14u, 0LL, 0LL);
    sub_18054D4D0(a1);
    sub_18054D5D4(a1);
  }
}
