/*
 * XREFs of sub_1801E4D30 @ 0x1801E4D30
 * Callers:
 *     sub_1801EFD28 @ 0x1801EFD28 (sub_1801EFD28.c)
 *     sub_180242B34 @ 0x180242B34 (sub_180242B34.c)
 *     sub_1802A1EAC @ 0x1802A1EAC (sub_1802A1EAC.c)
 *     sub_1802F0050 @ 0x1802F0050 (sub_1802F0050.c)
 *     sub_18049B0C0 @ 0x18049B0C0 (sub_18049B0C0.c)
 *     sub_18049B1A0 @ 0x18049B1A0 (sub_18049B1A0.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 */

__int64 __fastcall sub_1801E4D30(__int64 *a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax

  v4 = sub_18009ED20(*a1, 0x7FFFFFFF, a2);
  v5 = v4;
  if ( a3 )
    *a3 = v4;
  result = 2147942414LL;
  if ( v5 != -1 )
    return 0LL;
  return result;
}
