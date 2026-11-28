/*
 * XREFs of sub_1800DAAD0 @ 0x1800DAAD0
 * Callers:
 *     sub_18012F140 @ 0x18012F140 (sub_18012F140.c)
 *     sub_18012F150 @ 0x18012F150 (sub_18012F150.c)
 *     sub_18012F160 @ 0x18012F160 (sub_18012F160.c)
 *     sub_18012F170 @ 0x18012F170 (sub_18012F170.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAAD0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 16) + 1);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
