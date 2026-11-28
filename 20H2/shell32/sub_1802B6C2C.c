/*
 * XREFs of sub_1802B6C2C @ 0x1802B6C2C
 * Callers:
 *     sub_1802B7584 @ 0x1802B7584 (sub_1802B7584.c)
 * Callees:
 *     sub_18001EFF8 @ 0x18001EFF8 (sub_18001EFF8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HWND __fastcall sub_1802B6C2C(__int64 a1)
{
  HMODULE ModuleHandleW; // rax
  HWND result; // rax
  LPARAM v4; // rax
  HWND v5; // rcx
  LPARAM v6; // r9
  LPARAM lParam[10]; // [rsp+60h] [rbp-19h] BYREF
  LPARAM v8[2]; // [rsp+B0h] [rbp+37h] BYREF

  ModuleHandleW = GetModuleHandleW(0LL);
  result = sub_18001EFF8(
             L"tooltips_class32",
             0LL,
             0x80000043,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             *(HWND *)(a1 + 72),
             0LL,
             ModuleHandleW,
             0LL);
  *(_QWORD *)(a1 + 80) = result;
  if ( result )
  {
    SetWindowPos(result, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
    v4 = *(_QWORD *)(a1 + 72);
    v5 = *(HWND *)(a1 + 80);
    lParam[3] = 0LL;
    lParam[4] = 0LL;
    lParam[7] = 0LL;
    lParam[8] = 0LL;
    lParam[1] = v4;
    lParam[5] = *(_QWORD *)(a1 + 16);
    lParam[6] = *(_QWORD *)(a1 + 40);
    *(__m128i *)v8 = _mm_load_si128((const __m128i *)&xmmword_180654F30);
    lParam[0] = 0x12000000048LL;
    lParam[2] = 1LL;
    SendMessageW(v5, 0x2007u, 6uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 80), 0x432u, 0LL, (LPARAM)lParam);
    SendMessageW(*(HWND *)(a1 + 80), 0x418u, 0LL, *(int *)(a1 + 68));
    result = (HWND)SendMessageW(*(HWND *)(a1 + 80), 0x41Au, 0LL, (LPARAM)v8);
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 || *(_QWORD *)(a1 + 48) )
      return (HWND)SendMessageW(*(HWND *)(a1 + 80), 0x421u, *(_QWORD *)(a1 + 48), v6);
  }
  return result;
}
