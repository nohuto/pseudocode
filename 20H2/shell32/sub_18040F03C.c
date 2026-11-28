/*
 * XREFs of sub_18040F03C @ 0x18040F03C
 * Callers:
 *     sub_18040F1D4 @ 0x18040F1D4 (sub_18040F1D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040F0F0 @ 0x18040F0F0 (sub_18040F0F0.c)
 */

__int64 __fastcall sub_18040F03C(__int64 a1, UINT a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR v9[264]; // [rsp+230h] [rbp-238h] BYREF

  v6 = -2147467259;
  if ( LoadStringW(hInstance, a2, Buffer, 260) && LoadStringW(hInstance, 0x7AE9u, v9, 260) )
    return (unsigned int)sub_18040F0F0(v9, Buffer, a3, a4);
  return v6;
}
