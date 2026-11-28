/*
 * XREFs of sub_1804A93B4 @ 0x1804A93B4
 * Callers:
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 * Callees:
 *     sub_1804A9384 @ 0x1804A9384 (sub_1804A9384.c)
 *     sub_1804A9454 @ 0x1804A9454 (sub_1804A9454.c)
 *     sub_1804A94F0 @ 0x1804A94F0 (sub_1804A94F0.c)
 *     sub_1804A9598 @ 0x1804A9598 (sub_1804A9598.c)
 *     sub_1804A96A4 @ 0x1804A96A4 (sub_1804A96A4.c)
 */

__int64 __fastcall sub_1804A93B4(__int64 a1)
{
  ULONGLONG v2; // rbx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 96) )
  {
    v2 = 9LL * *(_QWORD *)(a1 + 128) / 0xAuLL;
    if ( sub_1804A9384(a1 + 104) >= v2 )
      sub_1804A9454(a1);
  }
  if ( *(_BYTE *)(a1 + 97) && !*(_BYTE *)(a1 + 96) )
    sub_1804A9598(a1);
  result = sub_1804A94F0(a1);
  if ( *(_BYTE *)(a1 + 98) && !*(_BYTE *)(a1 + 96) )
    result = sub_1804A96A4(a1);
  if ( *(_BYTE *)(a1 + 97) )
  {
    if ( !*(_BYTE *)(a1 + 96) )
      return sub_1804A9598(a1);
  }
  return result;
}
