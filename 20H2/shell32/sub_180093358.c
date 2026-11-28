/*
 * XREFs of sub_180093358 @ 0x180093358
 * Callers:
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 * Callees:
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 */

__int64 __fastcall sub_180093358(__int64 a1)
{
  sub_1800BA6A0(*(_QWORD *)a1, sub_1800C35E0, 0LL);
  *(_DWORD *)(a1 + 324) = -1;
  return sub_1800C9634(-2147483647LL, L"Control Panel\\Desktop", L"LastUpdated", 0xFFFFFFFFLL);
}
