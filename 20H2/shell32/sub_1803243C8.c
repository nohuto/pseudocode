/*
 * XREFs of sub_1803243C8 @ 0x1803243C8
 * Callers:
 *     sub_180322AB0 @ 0x180322AB0 (sub_180322AB0.c)
 *     sub_18047AAE0 @ 0x18047AAE0 (sub_18047AAE0.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_1803243C8(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  UINT i; // edx
  HWND result; // rax
  HWND v9; // rbx

  for ( i = 5; ; i = 2 )
  {
    result = GetWindow(a1, i);
    v9 = result;
    if ( !result )
      break;
    SendMessageW(result, a2, a3, a4);
    a1 = v9;
  }
  return result;
}
