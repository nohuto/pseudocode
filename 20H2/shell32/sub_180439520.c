/*
 * XREFs of sub_180439520 @ 0x180439520
 * Callers:
 *     sub_180438C98 @ 0x180438C98 (sub_180438C98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

int __fastcall sub_180439520(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // esi
  int v6; // ebx
  HWND v7; // rcx
  int v8; // eax
  HWND v9; // rcx
  HWND v10; // rcx
  HWND v11; // rcx
  LPARAM lParam[12]; // [rsp+20h] [rbp-E0h] BYREF
  LPARAM v14[12]; // [rsp+80h] [rbp-80h] BYREF
  LPARAM v15; // [rsp+E0h] [rbp-20h] BYREF
  int v16; // [rsp+ECh] [rbp-14h]
  int v17; // [rsp+F0h] [rbp-10h]
  char v18; // [rsp+140h] [rbp+40h] BYREF
  char v19; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = SendMessageW(*(HWND *)(a1 + 16), 0x1042u, 0LL, 0LL);
  v5 = v4;
  if ( v4 == -1 )
    return MessageBeep(0x30u);
  v6 = v4 + a2;
  if ( v6 < 0 || v6 > (int)(SendMessageW(*(HWND *)(a1 + 16), 0x1004u, 0LL, 0LL) - 1) )
    return MessageBeep(0x30u);
  memset(lParam, 0, 0x58uLL);
  memset(v14, 0, 0x58uLL);
  HIDWORD(lParam[0]) = v5;
  LODWORD(lParam[2]) = 61440;
  LODWORD(lParam[4]) = 80;
  LODWORD(lParam[0]) = 13;
  lParam[3] = (LPARAM)&v18;
  LODWORD(v14[4]) = 80;
  LODWORD(v14[2]) = 61440;
  LODWORD(v14[0]) = 13;
  v7 = *(HWND *)(a1 + 16);
  v14[3] = (LPARAM)&v19;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 44) = 1;
  HIDWORD(v14[0]) = v6;
  SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)lParam);
  SendMessageW(*(HWND *)(a1 + 16), 0x104Bu, 0LL, (LPARAM)v14);
  v8 = HIDWORD(lParam[0]) ^ HIDWORD(v14[0]);
  HIDWORD(v14[0]) = HIDWORD(lParam[0]);
  HIDWORD(lParam[0]) ^= v8;
  SendMessageW(*(HWND *)(a1 + 16), 0x104Cu, 0LL, (LPARAM)lParam);
  SendMessageW(*(HWND *)(a1 + 16), 0x104Cu, 0LL, (LPARAM)v14);
  v9 = *(HWND *)(a1 + 16);
  *(_DWORD *)(a1 + 44) = 0;
  SendMessageW(v9, 0x1043u, 0LL, v6);
  v10 = *(HWND *)(a1 + 16);
  v17 = 3;
  v16 = 3;
  SendMessageW(v10, 0x102Bu, v6, (LPARAM)&v15);
  v11 = *(HWND *)(a1 + 16);
  v17 = 3;
  v16 = 3;
  SendMessageW(v11, 0x102Bu, v6, (LPARAM)&v15);
  return SendMessageW(*(HWND *)(a1 + 16), 0x1013u, v6, 0LL);
}
