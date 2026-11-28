/*
 * XREFs of sub_1804F9A74 @ 0x1804F9A74
 * Callers:
 *     sub_1804FB550 @ 0x1804FB550 (sub_1804FB550.c)
 * Callees:
 *     ExtractIconW @ 0x1801B2D50 (ExtractIconW.c)
 *     PickIconDlg @ 0x1801B5B30 (PickIconDlg.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_180425A24 @ 0x180425A24 (sub_180425A24.c)
 *     sub_1804F90B0 @ 0x1804F90B0 (sub_1804F90B0.c)
 *     sub_1804F94C0 @ 0x1804F94C0 (sub_1804F94C0.c)
 *     sub_1804F9580 @ 0x1804F9580 (sub_1804F9580.c)
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 *     sub_1804FA7CC @ 0x1804FA7CC (sub_1804FA7CC.c)
 *     sub_1804FB050 @ 0x1804FB050 (sub_1804FB050.c)
 *     sub_1804FB840 @ 0x1804FB840 (sub_1804FB840.c)
 *     sub_1804FB880 @ 0x1804FB880 (sub_1804FB880.c)
 *     sub_1804FB8C0 @ 0x1804FB8C0 (sub_1804FB8C0.c)
 *     sub_1804FB900 @ 0x1804FB900 (sub_1804FB900.c)
 */

__int64 __fastcall sub_1804F9A74(__int64 a1, HWND a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // rdi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  unsigned int v12; // edx
  HWND v13; // rcx
  bool v14; // zf
  HICON IconW; // rax
  HWND DlgItem; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  int v21; // ecx
  int v22; // eax

  v5 = 1LL;
  v8 = a3 - 2;
  if ( !v8 )
  {
    sub_180425A24(a1);
    return v5;
  }
  v9 = v8 - 44;
  if ( !v9 )
    return -1LL;
  v10 = v9 - 32;
  if ( !v10 )
  {
    if ( !*(_DWORD *)(a1 + 444) )
      return 0LL;
    v21 = *(_DWORD *)(a5 + 16);
    if ( v21 == -209 )
    {
      *(_DWORD *)(a1 + 440) = 1;
      return v5;
    }
    if ( v21 != -208 && v21 != -202 )
    {
      if ( v21 == -200 )
        return v5;
      return 0LL;
    }
    goto LABEL_47;
  }
  v11 = v10 - 194;
  if ( v11 )
  {
    if ( v11 != 1 )
      return 0LL;
    if ( !*(_DWORD *)(a1 + 444) )
    {
      if ( (_WORD)a4 != 2 )
        return 0LL;
      *(_DWORD *)(a1 + 440) = 1;
      v13 = *(HWND *)(a1 + 424);
      return EndDialog(v13, 1LL);
    }
    if ( (unsigned __int16)a4 > 0x8766u )
    {
      switch ( (unsigned __int16)a4 )
      {
        case 0x8768u:
          v12 = 1;
          goto LABEL_17;
        case 0x876Au:
          if ( (unsigned int)sub_1804FB050(a1) )
            return v5;
          *(_DWORD *)(a1 + 996) = 1;
          *(_DWORD *)(a1 + 992) = 0;
          goto LABEL_34;
        case 0x876Bu:
          if ( !PickIconDlg(a2, (PWSTR)(a1 + 464), 0x104u, (int *)(a1 + 984)) )
            return v5;
          IconW = ExtractIconW(hInstance, (LPCWSTR)(a1 + 464), *(_DWORD *)(a1 + 984));
          if ( IconW )
            sub_1801CBCA8(*(HWND *)(a1 + 424), 34670, (WPARAM)IconW);
          *(_DWORD *)(a1 + 988) = 1;
          goto LABEL_34;
      }
      if ( (unsigned __int16)a4 != 34668 )
        return 0LL;
      v14 = HIWORD(a4) == 1;
    }
    else
    {
      if ( (unsigned __int16)a4 != 34662 )
      {
        if ( (unsigned __int16)a4 != 1 )
        {
          if ( (unsigned __int16)a4 != 2 )
          {
            if ( (unsigned __int16)a4 != 34658 )
            {
              if ( (unsigned __int16)a4 == 34659 )
              {
                sub_1804F90B0((_QWORD *)a1);
                return v5;
              }
              if ( (unsigned __int16)a4 == 34660 )
              {
                sub_1804F94C0((__int64 *)a1);
                return v5;
              }
              return 0LL;
            }
            v12 = 0;
LABEL_17:
            sub_1804F9580((_DWORD *)a1, v12);
            return v5;
          }
          v13 = *(HWND *)(a1 + 424);
          *(_DWORD *)(a1 + 440) = 1;
          return EndDialog(v13, 1LL);
        }
LABEL_47:
        v22 = sub_1804F9FE8(a1);
        v13 = *(HWND *)(a1 + 424);
        if ( v22 < 0 )
        {
          SetWindowLongPtrW(v13, 0, -1LL);
          return v5;
        }
        return EndDialog(v13, 1LL);
      }
      v14 = HIWORD(a4) == 0;
    }
    if ( !v14 )
      return v5;
LABEL_34:
    *(_DWORD *)(a1 + 40) = 1;
    sub_1804FA7CC(a1);
    return v5;
  }
  *(_DWORD *)(a1 + 444) = (int)sub_1804FA370() >= 0;
  if ( *(_DWORD *)(a1 + 44) )
  {
    sub_1804FB840(a1, 0LL);
    sub_1804FB900(a1, 0LL);
    sub_1804FB8C0(a1, 0LL);
    sub_1804FB880(a1, 0LL);
    DlgItem = GetDlgItem(a2, 34668);
    EnableWindow(DlgItem, 0);
    v17 = GetDlgItem(a2, 34662);
    EnableWindow(v17, 0);
    v18 = GetDlgItem(a2, 34663);
    EnableWindow(v18, 0);
    v19 = GetDlgItem(a2, 34667);
    EnableWindow(v19, 0);
    v20 = GetDlgItem(a2, 34666);
    EnableWindow(v20, 0);
  }
  return v5;
}
