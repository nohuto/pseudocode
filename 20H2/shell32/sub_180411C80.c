/*
 * XREFs of sub_180411C80 @ 0x180411C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180412220 @ 0x180412220 (sub_180412220.c)
 */

__int64 __fastcall sub_180411C80(__int64 a1, unsigned int *a2)
{
  sub_180412220(a1, *a2);
  SendMessageW(*(HWND *)(a1 + 32), 0x4C8u, (WPARAM)a2, 0LL);
  return 0LL;
}
