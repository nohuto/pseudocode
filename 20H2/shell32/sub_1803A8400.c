/*
 * XREFs of sub_1803A8400 @ 0x1803A8400
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A98E0 @ 0x1803A98E0 (sub_1803A98E0.c)
 */

__int64 __fastcall sub_1803A8400(__int64 a1, unsigned int a2)
{
  LPARAM v2; // r9
  HWND v4; // rcx
  WPARAM i; // r8
  LRESULT v7; // rax
  LRESULT v8; // rbx

  v2 = 0LL;
  v4 = *(HWND *)(a1 + 32);
  for ( i = 0LL; ; i = 1LL )
  {
    v7 = SendMessageW(v4, 0x110Au, i, v2);
    v8 = v7;
    if ( !v7 )
      break;
    sub_1803A98E0(a1, v7, a2);
    v4 = *(HWND *)(a1 + 32);
    v2 = v8;
  }
  return 0LL;
}
