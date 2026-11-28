/*
 * XREFs of sub_180385BA4 @ 0x180385BA4
 * Callers:
 *     sub_180386B80 @ 0x180386B80 (sub_180386B80.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C6E44 @ 0x1801C6E44 (sub_1801C6E44.c)
 *     sub_180377F00 @ 0x180377F00 (sub_180377F00.c)
 *     sub_1803784F4 @ 0x1803784F4 (sub_1803784F4.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 *     sub_1803855C0 @ 0x1803855C0 (sub_1803855C0.c)
 *     sub_18038608C @ 0x18038608C (sub_18038608C.c)
 *     sub_180387924 @ 0x180387924 (sub_180387924.c)
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180385BA4(__int64 a1, HWND hDlg, int a3, int a4, __int64 a5)
{
  __int16 v5; // ebp^2
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // r8
  const WCHAR *v12; // rcx
  void **v13; // r15
  const WCHAR *v14; // r14
  const WCHAR *v15; // rax
  HWND v16; // rax
  int v17; // ecx
  HWND v19; // rcx
  int v20; // ebp
  UINT v21; // eax
  UINT v22; // eax
  HWND v23; // rcx
  HWND v24; // rax
  HWND DlgItem; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF

  v5 = HIWORD(a4);
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem(hDlg, 13156);
    sub_1800A41B8((__int64)DlgItem, (__int64)sub_180386AC0, 0LL);
    sub_1803784F4(a1);
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      *(_QWORD *)(a1 + 16) = hDlg;
      **(_QWORD **)(a1 + 1288) = hDlg;
      *(_QWORD *)(a1 + 1368) = GetParent(*(HWND *)(a1 + 16));
      sub_180384994(a1);
      v16 = GetDlgItem(hDlg, 13156);
      sub_18008A6C4((__int64)v16, (__int64)sub_180386AC0, 0LL, a1);
      *(_DWORD *)(a1 + 1408) = 1;
      return 1LL;
    }
    v11 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 2 )
      {
        if ( !*(_DWORD *)(a1 + 8) )
          sub_18038608C();
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a4 >= 0x3313u )
    {
      if ( (unsigned __int16)a4 > 0x3315u )
      {
        switch ( (_WORD)a4 )
        {
          case 0x3362:
            if ( !sub_1800F5B38(
                    hInstance,
                    (LPCWSTR)((*(_DWORD *)(a1 + 1300) != 0) + 1054LL),
                    *(HWND *)(a1 + 16),
                    sub_1803867A0,
                    a1) )
              return 1LL;
            break;
          case 0x3363:
            v13 = (void **)(a1 + 1400);
            v14 = &pszStart;
            if ( !*(_DWORD *)(a1 + 12) )
              goto LABEL_73;
            v15 = &pszStart;
            if ( *v13 )
              v15 = (const WCHAR *)*v13;
            if ( *v15 )
            {
              if ( *v13 )
                v14 = (const WCHAR *)*v13;
            }
            else
            {
LABEL_73:
              if ( *(_QWORD *)(a1 + 24) )
                v14 = *(const WCHAR **)(a1 + 24);
            }
            pUnk = 0LL;
            if ( (int)sub_1801C6E44(a1, 13077LL, v11, (LPVOID *)&pUnk) >= 0 )
            {
              CoAllowSetForegroundWindow(pUnk, 0LL);
              if ( ((int (__fastcall *)(IUnknown *, _QWORD, const WCHAR *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                     pUnk,
                     *(_QWORD *)(a1 + 1368),
                     v14,
                     4LL) >= 0 )
              {
                sub_180058D2C(v13, 0LL);
                sub_18047FA44(a1);
              }
            }
            sub_1800E2310((__int64 *)&pUnk);
            break;
          case 0x3364:
            if ( HIWORD(a4) == 768 && !*(_DWORD *)(a1 + 1284) && *(_DWORD *)(a1 + 1408) )
            {
              *(_DWORD *)(a1 + 1284) = 1;
              SendMessageW(*(HWND *)(a1 + 1368), 0x47Au, 0LL, 0LL);
            }
            break;
          case 0x3373:
            break;
          case 0x3859:
            v12 = &pszStart;
            if ( *(_QWORD *)(a1 + 24) )
              v12 = *(const WCHAR **)(a1 + 24);
            sub_180387924(v12, *(_QWORD *)(a1 + 16));
            break;
          default:
            return 1LL;
        }
      }
      if ( !v5 )
        SendMessageW(*(HWND *)(a1 + 1368), 0x468u, *(_QWORD *)(a1 + 16), 0LL);
    }
    return 1LL;
  }
  v17 = *(_DWORD *)(a5 + 16);
  if ( v17 == -213 )
  {
    v24 = GetDlgItem(*(HWND *)(a1 + 16), 13075);
    SetWindowLongPtrW(*(HWND *)(a1 + 16), 0, (LONG_PTR)v24);
    return 1LL;
  }
  if ( v17 == -211 )
  {
    if ( *(_DWORD *)(a1 + 1284) && *(_DWORD *)(a1 + 1416) )
      sub_180377F00(a1, 1);
    return 1LL;
  }
  if ( v17 != -202 )
  {
    if ( v17 == -200 )
    {
      if ( *(_DWORD *)(a1 + 12) )
        sub_18047FA44(a1);
      return 1LL;
    }
    return 0LL;
  }
  v19 = *(HWND *)(a1 + 1368);
  if ( v19 )
    EnableWindow(v19, 0);
  *(_DWORD *)(a1 + 1416) = 1;
  if ( !*(_DWORD *)(a1 + 1284) || (unsigned int)sub_180377F00(a1, 0) )
  {
    if ( !*(_DWORD *)(a1 + 1184) )
    {
      v21 = IsDlgButtonChecked(*(HWND *)(a1 + 16), 13075);
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 == 1 )
            *(_DWORD *)(a1 + 1332) = 2;
        }
        else
        {
          *(_DWORD *)(a1 + 1332) = 1;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 1332) = 0;
      }
      *(_DWORD *)(a1 + 1336) = IsDlgButtonChecked(*(HWND *)(a1 + 16), 13076) == 1;
      if ( !*(_BYTE *)(a1 + 42) )
        *(_DWORD *)(a1 + 1340) = IsDlgButtonChecked(*(HWND *)(a1 + 16), 13077) == 1;
      *(_BYTE *)(a1 + 1356) = IsDlgButtonChecked(*(HWND *)(a1 + 16), 13171) != 1;
    }
    v20 = sub_1803855C0((volatile signed __int32 *)a1, (LPTHREAD_START_ROUTINE)sub_1803868B0);
  }
  else
  {
    *(_DWORD *)(a1 + 1416) = 0;
    SetWindowLongPtrW(*(HWND *)(a1 + 16), 0, 2LL);
    v20 = 1;
  }
  v23 = *(HWND *)(a1 + 1368);
  if ( v23 )
    EnableWindow(v23, 1);
  return v20;
}
