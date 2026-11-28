/*
 * XREFs of sub_1802F01C4 @ 0x1802F01C4
 * Callers:
 *     sub_1802F3300 @ 0x1802F3300 (sub_1802F3300.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1802F01C4(__int64 a1)
{
  HWND *v1; // r14
  HWND v3; // rax
  int *v4; // rsi
  int v5; // edi
  __int64 v6; // rax
  HWND v7; // rcx
  int v8; // esi
  __int64 v9; // r15
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int *v14; // rcx
  __int64 v15; // rax
  HWND v16; // rcx
  LPARAM lParam[10]; // [rsp+68h] [rbp-19h] BYREF

  v1 = (HWND *)(a1 + 336);
  sub_1800C67B8((HWND *)(a1 + 336));
  v3 = sub_18008B230(
         0x80028u,
         L"tooltips_class32",
         0LL,
         0x80000003,
         0,
         0,
         0,
         0,
         *(HWND *)(a1 + 112),
         0LL,
         hInstance,
         0LL);
  *v1 = v3;
  if ( v3 )
  {
    v4 = *(int **)(a1 + 352);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    if ( v5 == 1 )
    {
      memset(lParam, 0, 0x48uLL);
      lParam[2] = *(_QWORD *)(a1 + 112);
      lParam[0] = 0x11100000048LL;
      v6 = sub_1800A7B40(v4, 0LL);
      v7 = *v1;
      lParam[6] = v6;
      lParam[1] = *(_QWORD *)(a1 + 112);
      SendMessageW(v7, 0x432u, 0LL, (LPARAM)lParam);
    }
    else
    {
      v8 = 0;
      if ( v5 > 0 )
      {
        v9 = 0LL;
        do
        {
          v10 = *(_DWORD *)(a1 + 380);
          v11 = *(_DWORD *)(a1 + 384);
          lParam[5] = 0LL;
          lParam[7] = 0LL;
          lParam[8] = 0LL;
          HIDWORD(lParam[4]) = v11;
          v12 = v10 + *(_DWORD *)(a1 + 388);
          lParam[0] = 0x11000000048LL;
          lParam[2] = v9;
          lParam[3] = (unsigned int)(v8 * v12);
          v13 = v10 + v8 * v12;
          v14 = *(int **)(a1 + 352);
          LODWORD(lParam[4]) = v13;
          v15 = sub_1800A7B40(v14, v9);
          v16 = *v1;
          lParam[6] = v15;
          lParam[1] = *(_QWORD *)(a1 + 112);
          SendMessageW(v16, 0x432u, 0LL, (LPARAM)lParam);
          ++v8;
          ++v9;
        }
        while ( v8 < v5 );
      }
    }
    SendMessageW(*v1, 0x401u, 1uLL, 0LL);
  }
  return 0LL;
}
