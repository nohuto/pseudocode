/*
 * XREFs of sub_180438C98 @ 0x180438C98
 * Callers:
 *     sub_180439CE0 @ 0x180439CE0 (sub_180439CE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180439520 @ 0x180439520 (sub_180439520.c)
 *     sub_180439764 @ 0x180439764 (sub_180439764.c)
 *     sub_1804397D0 @ 0x1804397D0 (sub_1804397D0.c)
 *     sub_180439A68 @ 0x180439A68 (sub_180439A68.c)
 */

_BOOL8 __fastcall sub_180438C98(__int64 a1, int a2, WPARAM a3, int *p_lParam)
{
  int *v4; // rsi
  __int16 v5; // di
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v11; // eax
  int v12; // edx
  HWND v13; // rcx
  UINT DlgItemInt; // eax
  __int64 v15; // rdx
  WPARAM v16; // r8
  HWND v17; // rcx
  int v18; // eax
  int v19; // edx
  UINT v20; // edx
  HWND v21; // rcx
  HWND v22; // rcx
  int lParam; // [rsp+20h] [rbp-98h] BYREF
  int lParam_4; // [rsp+24h] [rbp-94h]
  _QWORD v25[10]; // [rsp+28h] [rbp-90h] BYREF

  v4 = p_lParam;
  v5 = a3;
  v7 = a2 - 21;
  if ( !v7 )
  {
    v21 = *(HWND *)(a1 + 16);
    v20 = 21;
    goto LABEL_46;
  }
  v8 = v7 - 57;
  if ( !v8 )
  {
    if ( !*(_DWORD *)(a1 + 40) || *(_DWORD *)(a1 + 44) )
      return 1LL;
    if ( p_lParam[4] == -100 )
    {
      if ( (p_lParam[10] & 8) != 0 && (p_lParam[8] & 3) != 0 )
        sub_180439A68(a1, p_lParam);
      if ( (*(_BYTE *)(28LL * *((_QWORD *)v4 + 7) + *(_QWORD *)(a1 + 24) + 24) & 8) != 0 && (v4[8] & 0xF000) == 0x1000 )
      {
        MessageBeep(0x30u);
        SetWindowLongPtrW(*(HWND *)(a1 + 8), 0, 1LL);
      }
      else if ( (v4[10] & 0xFFFFFFF7) != 0 || ((v4[8] ^ v4[9]) & 0xF000) != 0 )
      {
        v22 = *(HWND *)(a1 + 16);
        *(_DWORD *)(a1 + 36) = 1;
        if ( (unsigned int)SendMessageW(v22, 0x102Cu, v4[6], 3LL) )
          sub_180439A68(a1, v4);
      }
      return 1LL;
    }
    if ( p_lParam[4] != -3 )
      return 1LL;
    v16 = p_lParam[6];
    v17 = *(HWND *)(a1 + 16);
    LODWORD(v25[1]) = 61440;
    v18 = SendMessageW(v17, 0x102Cu, v16, 61440LL);
    a3 = v4[6];
    p_lParam = &lParam;
    v19 = 0x2000;
    if ( (v18 & 0xFFFFF000) != 0x1000 )
      v19 = 4096;
    HIDWORD(v25[0]) = v19;
    v20 = 4139;
    v21 = *(HWND *)(a1 + 16);
LABEL_46:
    SendMessageW(v21, v20, a3, (LPARAM)p_lParam);
    return 1LL;
  }
  v9 = v8 - 194;
  if ( !v9 )
  {
    sub_180439764();
    return 1LL;
  }
  if ( v9 != 1 )
    return 0LL;
  switch ( (_WORD)a3 )
  {
    case 1:
      sub_1804397D0();
      return EndDialog(*(HWND *)(a1 + 8), 1LL);
    case 2:
      return EndDialog(*(HWND *)(a1 + 8), 1LL);
    case 0x3EB:
      v15 = 0xFFFFFFFFLL;
      goto LABEL_23;
    case 0x3EC:
      v15 = 1LL;
LABEL_23:
      sub_180439520(a1, v15);
LABEL_24:
      SetFocus(*(HWND *)(a1 + 16));
      return 1LL;
    case 0x3ED:
      if ( WORD1(a3) == 768 && !*(_DWORD *)(a1 + 44) )
      {
        memset(v25, 0, sizeof(v25));
        lParam_4 = SendMessageW(*(HWND *)(a1 + 16), 0x1042u, 0LL, 0LL);
        if ( lParam_4 != -1 )
        {
          v13 = *(HWND *)(a1 + 16);
          lParam = 4;
          if ( (unsigned int)SendMessageW(v13, 0x104Bu, 0LL, (LPARAM)&lParam) )
          {
            DlgItemInt = GetDlgItemInt(*(HWND *)(a1 + 8), 1005, 0LL, 0);
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 28LL * v25[4] + 20) = -DlgItemInt;
            *(_DWORD *)(a1 + 36) = 1;
          }
        }
      }
      return 1LL;
  }
  if ( (unsigned __int16)a3 > 0x3EDu && (unsigned __int16)a3 <= 0x3EFu )
  {
    v11 = SendMessageW(*(HWND *)(a1 + 16), 0x1042u, 0LL, 0LL);
    LODWORD(v25[1]) = 61440;
    v12 = 0x2000;
    if ( v5 != 1006 )
      v12 = 4096;
    HIDWORD(v25[0]) = v12;
    SendMessageW(*(HWND *)(a1 + 16), 0x102Bu, v11, (LPARAM)&lParam);
    goto LABEL_24;
  }
  return 1LL;
}
