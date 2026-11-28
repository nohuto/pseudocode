/*
 * XREFs of sub_18031669C @ 0x18031669C
 * Callers:
 *     sub_18031726C @ 0x18031726C (sub_18031726C.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18030F1D4 @ 0x18030F1D4 (sub_18030F1D4.c)
 *     sub_18030F98C @ 0x18030F98C (sub_18030F98C.c)
 */

void __fastcall sub_18031669C(__int64 a1, int a2, int a3)
{
  void *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  void *v10; // rdx
  WPARAM v11; // r8
  HWND v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  void *v15; // rdx
  WPARAM v16; // r8
  HWND v17; // rcx
  _BYTE v18[4]; // [rsp+30h] [rbp-49h] BYREF
  COLORREF pColor[3]; // [rsp+34h] [rbp-45h] BYREF
  _DWORD lParam[28]; // [rsp+40h] [rbp-39h] BYREF

  if ( !*(_BYTE *)(a1 + 2022) )
  {
    memset(&lParam[1], 0, 0x64uLL);
    v6 = *(void **)(a1 + 1464);
    lParam[0] = 3;
    if ( (int)sub_18030F1D4(v7, v6, 31, a2, a3, pColor) >= 0 )
    {
      v9 = *(void **)(a1 + 1464);
      lParam[22] = pColor[0];
      if ( GetThemeColor(v9, 32, a2, 3802, pColor) >= 0 )
      {
        v10 = *(void **)(a1 + 1464);
        lParam[25] = pColor[0];
        if ( sub_18030F98C(v8, v10, 32, a2, v18) >= 0 )
        {
          v11 = *(_QWORD *)(a1 + 184);
          v12 = *(HWND *)(a1 + 24);
          lParam[24] = v18[0];
          SendMessageW(v12, 0x405u, v11, (LPARAM)lParam);
        }
      }
    }
    if ( (int)sub_18030F1D4(v8, *(void **)(a1 + 1464), 33, a2, a3, pColor) >= 0 )
    {
      v13 = *(void **)(a1 + 1464);
      lParam[22] = pColor[0];
      if ( GetThemeColor(v13, 34, a2, 3802, pColor) >= 0 )
      {
        v15 = *(void **)(a1 + 1464);
        lParam[25] = pColor[0];
        if ( sub_18030F98C(v14, v15, 34, a2, v18) >= 0 )
        {
          v16 = *(_QWORD *)(a1 + 176);
          v17 = *(HWND *)(a1 + 24);
          lParam[24] = v18[0];
          SendMessageW(v17, 0x405u, v16, (LPARAM)lParam);
        }
      }
    }
  }
}
