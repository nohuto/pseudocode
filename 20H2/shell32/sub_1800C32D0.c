/*
 * XREFs of sub_1800C32D0 @ 0x1800C32D0
 * Callers:
 *     sub_1800C32C0 @ 0x1800C32C0 (sub_1800C32C0.c)
 *     sub_18013A600 @ 0x18013A600 (sub_18013A600.c)
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 *     sub_18054CD70 @ 0x18054CD70 (sub_18054CD70.c)
 *     sub_18054CDD0 @ 0x18054CDD0 (sub_18054CDD0.c)
 *     sub_180552070 @ 0x180552070 (sub_180552070.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C32D0(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = *(_DWORD **)(a1 + 40);
  if ( v1 )
    return sub_1800BA7D0(v1);
  else
    return 0LL;
}
