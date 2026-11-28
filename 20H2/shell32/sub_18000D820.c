/*
 * XREFs of sub_18000D820 @ 0x18000D820
 * Callers:
 *     sub_18000D73C @ 0x18000D73C (sub_18000D73C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18000D820(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Button::Button((DirectUI::Button *)a1);
  *(_QWORD *)a1 = &off_1805919E8;
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 212) = 31LL;
  return result;
}
