/*
 * XREFs of sub_180552780 @ 0x180552780
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC554 @ 0x1800AC554 (sub_1800AC554.c)
 */

__int64 __fastcall sub_180552780(__int64 a1, int a2)
{
  WPARAM v2; // rdi
  __int64 result; // rax
  HWND v5; // rcx

  v2 = a2;
  result = sub_1800AC554(a1, a2, 4u);
  if ( (_DWORD)result )
  {
    v5 = *(HWND *)(a1 + 296);
    if ( v5 )
    {
      PostMessageW(v5, 0x111u, v2, 0LL);
      return 0LL;
    }
  }
  return result;
}
