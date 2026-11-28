/*
 * XREFs of sub_1801D94A0 @ 0x1801D94A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D9504 @ 0x1801D9504 (sub_1801D9504.c)
 */

__int64 __fastcall sub_1801D94A0(HWND hWnd, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 result; // rax
  HWND Parent; // rax

  v4 = a2;
  sub_1801D9504(hWnd, a2, a4);
  result = 0LL;
  if ( v4 == 272 )
  {
    Parent = GetParent(hWnd);
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
    return 1LL;
  }
  return result;
}
