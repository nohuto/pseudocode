/*
 * XREFs of sub_1803323A0 @ 0x1803323A0
 * Callers:
 *     sub_18032E900 @ 0x18032E900 (sub_18032E900.c)
 *     sub_18032EF10 @ 0x18032EF10 (sub_18032EF10.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1803323A0(__int64 a1)
{
  LRESULT result; // rax
  HWND Parent; // rax

  result = SendMessageW(*(HWND *)(a1 + 80), 0x31u, 0LL, 0LL);
  if ( !result )
  {
    Parent = GetParent(*(HWND *)(a1 + 80));
    return SendMessageW(Parent, 0x31u, 0LL, 0LL);
  }
  return result;
}
