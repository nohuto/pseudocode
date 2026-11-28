/*
 * XREFs of ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x1804168D8
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180416054 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void __fastcall CColumnDlg::_MoveItem(HWND *this, int a2)
{
  int v4; // eax
  int v5; // esi
  int v6; // ebx
  HWND v7; // rcx
  int v8; // eax
  HWND v9; // rcx
  HWND v10; // rcx
  HWND v11; // rcx
  int lParam; // [rsp+20h] [rbp-E0h] BYREF
  int lParam_4; // [rsp+24h] [rbp-DCh]
  int v14; // [rsp+30h] [rbp-D0h]
  char *v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+84h] [rbp-7Ch]
  int v19; // [rsp+90h] [rbp-70h]
  char *v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+A0h] [rbp-60h]
  LPARAM v22; // [rsp+E0h] [rbp-20h] BYREF
  int v23; // [rsp+ECh] [rbp-14h]
  int v24; // [rsp+F0h] [rbp-10h]
  char v25; // [rsp+140h] [rbp+40h] BYREF
  char v26; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = SendMessageW(this[2], 0x1042u, 0LL, 0LL);
  v5 = v4;
  if ( v4 == -1 || (v6 = v4 + a2, v6 < 0) || v6 > (int)(SendMessageW(this[2], 0x1004u, 0LL, 0LL) - 1) )
  {
    MessageBeep(0x30u);
  }
  else
  {
    memset_0(&lParam, 0, 0x58uLL);
    memset_0(&v17, 0, 0x58uLL);
    lParam_4 = v5;
    v14 = 61440;
    v16 = 80;
    lParam = 13;
    v15 = &v25;
    v21 = 80;
    v19 = 61440;
    v17 = 13;
    v7 = this[2];
    v20 = &v26;
    *((_DWORD *)this + 9) = 1;
    *((_DWORD *)this + 11) = 1;
    v18 = v6;
    SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)&lParam);
    SendMessageW(this[2], 0x104Bu, 0LL, (LPARAM)&v17);
    v8 = lParam_4 ^ v18;
    v18 = lParam_4;
    lParam_4 ^= v8;
    SendMessageW(this[2], 0x104Cu, 0LL, (LPARAM)&lParam);
    SendMessageW(this[2], 0x104Cu, 0LL, (LPARAM)&v17);
    v9 = this[2];
    *((_DWORD *)this + 11) = 0;
    SendMessageW(v9, 0x1043u, 0LL, v6);
    v10 = this[2];
    v24 = 3;
    v23 = 3;
    SendMessageW(v10, 0x102Bu, v6, (LPARAM)&v22);
    v11 = this[2];
    v24 = 3;
    v23 = 3;
    SendMessageW(v11, 0x102Bu, v6, (LPARAM)&v22);
    SendMessageW(this[2], 0x1013u, v6, 0LL);
  }
}
