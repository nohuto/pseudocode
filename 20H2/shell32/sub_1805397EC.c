/*
 * XREFs of sub_1805397EC @ 0x1805397EC
 * Callers:
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 * Callees:
 *     sub_18001EFF8 @ 0x18001EFF8 (sub_18001EFF8.c)
 *     sub_18053B7B4 @ 0x18053B7B4 (sub_18053B7B4.c)
 */

LRESULT __fastcall sub_1805397EC(__int64 a1, HWND a2, unsigned int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  LRESULT result; // rax
  HWND v11; // rax
  HWND v12; // rcx
  HWND v13; // rax

  result = SendMessageW(a2, 0x423u, 0LL, 0LL);
  if ( !result )
  {
    result = *(_DWORD *)(a1 + 72) & 0xC;
    if ( (*(_BYTE *)(a1 + 72) & 0xC) != 0xC )
    {
      if ( a3 )
      {
        if ( *(_QWORD *)(a1 + 48) )
          return sub_18053B7B4(a1, a2, a3, a4, a5, a6);
        v11 = sub_18001EFF8(
                L"tooltips_class32",
                0LL,
                0x80000043,
                0x80000000,
                0x80000000,
                0x80000000,
                0x80000000,
                0LL,
                0LL,
                hInstance,
                0LL);
        *(_QWORD *)(a1 + 48) = v11;
        if ( !v11 )
          return sub_18053B7B4(a1, a2, a3, a4, a5, a6);
        SendMessageW(v11, 0x2007u, 6uLL, 0LL);
        v12 = *(HWND *)(a1 + 48);
      }
      else
      {
        if ( *(_QWORD *)(a1 + 40) )
          return sub_18053B7B4(a1, a2, a3, a4, a5, a6);
        v13 = sub_18001EFF8(
                L"tooltips_class32",
                0LL,
                0x80000003,
                0x80000000,
                0x80000000,
                0x80000000,
                0x80000000,
                0LL,
                0LL,
                hInstance,
                0LL);
        *(_QWORD *)(a1 + 40) = v13;
        if ( !v13 )
          return sub_18053B7B4(a1, a2, a3, a4, a5, a6);
        SendMessageW(v13, 0x2007u, 6uLL, 0LL);
        v12 = *(HWND *)(a1 + 40);
      }
      SendMessageW(v12, 0x418u, 0LL, 300LL);
      return sub_18053B7B4(a1, a2, a3, a4, a5, a6);
    }
  }
  return result;
}
