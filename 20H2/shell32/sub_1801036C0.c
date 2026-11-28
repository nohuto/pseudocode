/*
 * XREFs of sub_1801036C0 @ 0x1801036C0
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_18008B768 @ 0x18008B768 (sub_18008B768.c)
 * Callees:
 *     sub_1801F7604 @ 0x1801F7604 (sub_1801F7604.c)
 */

__int64 __fastcall sub_1801036C0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 800) & 0x40000) != 0 )
    return sub_1801036F0(a1, a2, a3, 0LL);
  else
    return sub_1801F7604(a1, a2, a3, 0, 0LL);
}
