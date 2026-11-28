/*
 * XREFs of sub_18048C9E4 @ 0x18048C9E4
 * Callers:
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_18048C9E4(HWND a1)
{
  UINT i; // edx
  HWND result; // rax
  HWND v3; // rbx

  for ( i = 5; ; i = 2 )
  {
    result = GetWindow(a1, i);
    v3 = result;
    if ( !result )
      break;
    if ( (SendMessageW(result, 0x87u, 0LL, 0LL) & 0x100) == 0 )
      EnableWindow(v3, 0);
    a1 = v3;
  }
  return result;
}
