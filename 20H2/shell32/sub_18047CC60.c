/*
 * XREFs of sub_18047CC60 @ 0x18047CC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_18047CC60(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  *(_QWORD *)(a1 + 144) = 0LL;
  sub_1800444F8((__int64 *)(a1 + 56));
  return 0LL;
}
