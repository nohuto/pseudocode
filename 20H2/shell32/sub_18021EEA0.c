/*
 * XREFs of sub_18021EEA0 @ 0x18021EEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021E38C @ 0x18021E38C (sub_18021E38C.c)
 *     sub_18021E4A8 @ 0x18021E4A8 (sub_18021E4A8.c)
 *     sub_18021E9A4 @ 0x18021E9A4 (sub_18021E9A4.c)
 *     sub_18021EA74 @ 0x18021EA74 (sub_18021EA74.c)
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 *     sub_18022084C @ 0x18022084C (sub_18022084C.c)
 *     sub_180220A40 @ 0x180220A40 (sub_180220A40.c)
 *     sub_180220E98 @ 0x180220E98 (sub_180220E98.c)
 *     sub_18022174C @ 0x18022174C (sub_18022174C.c)
 */

__int64 __fastcall sub_18021EEA0(HWND hWnd, int a2, unsigned __int64 a3, HWND a4)
{
  int v4; // ebx
  unsigned __int64 v6; // r14
  LONG_PTR WindowLongPtrW; // rax
  __int64 v10; // rdi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  UINT v19; // eax
  BOOL v20; // ebx
  HWND v21; // rax
  BOOL v22; // ebx
  HWND v23; // rax
  BOOL v24; // ebx
  HWND v25; // rax
  BOOL v26; // ebx
  HWND v27; // rax
  BOOL v28; // esi
  HWND v29; // rax
  HWND v30; // rax
  HWND v31; // rax
  void *v32; // rcx
  HWND DlgItem; // rax
  HWND v34; // rax
  HANDLE Thread; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (unsigned __int16)a3;
  v6 = a3 >> 16;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( !v11 )
  {
    if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 104) )
      *(_QWORD *)(WindowLongPtrW + 104) = 0LL;
    return 1LL;
  }
  v12 = v11 - 270;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1007 )
        return 0LL;
      sub_180220E98(hWnd, (LPCWSTR)(WindowLongPtrW + 670), 0x7046u);
      SendDlgItemMessageW(hWnd, 28678, 0x402u, 0LL, 0LL);
      sub_18021E4A8(v10, 1);
      sub_18022084C(v10, 0LL);
      return 1LL;
    }
    if ( (_WORD)v6 == 1 )
    {
      if ( v4 == 28677 )
      {
        sub_18021EA74(a4, WindowLongPtrW);
LABEL_17:
        sub_18022174C(v10, hWnd);
      }
    }
    else
    {
      v15 = v4 - 1;
      if ( !v15 )
      {
        if ( !(_WORD)v6 && (unsigned int)ShellMessageBoxWrapW(hInstance, hWnd, 28694LL, 0LL, 49) != 2 )
        {
          DlgItem = GetDlgItem(hWnd, 2);
          SetFocus(DlgItem);
          sub_18021E38C(v10);
          v34 = GetDlgItem(hWnd, 28679);
          GetWindowTextW(v34, String, 260);
          sub_180055790((_WORD *)(v10 + 148), 260LL, (__int64)String);
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
          Thread = CreateThread(0LL, 0LL, sub_18021F370, (LPVOID)v10, 0, 0LL);
          *(_QWORD *)(v10 + 680) = Thread;
          if ( !Thread )
            sub_180220A40((LPVOID)v10);
        }
        return 1LL;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( !(_WORD)v6 )
        {
          *(_DWORD *)(WindowLongPtrW + 120) = 1;
          if ( *(_QWORD *)(WindowLongPtrW + 680) )
          {
            while ( WaitForSingleObject(*(HANDLE *)(v10 + 680), 0x2710u) == 258
                 && (unsigned int)ShellMessageBoxWrapW(hInstance, hWnd, 28692LL, 0LL, 53) == 4 )
              ;
            v32 = *(void **)(v10 + 680);
            if ( v32 )
            {
              CloseHandle(v32);
              *(_QWORD *)(v10 + 680) = 0LL;
              sub_18021E4A8(v10, 0);
            }
          }
          else
          {
            EndDialog(hWnd, 2LL);
          }
        }
        return 1LL;
      }
      v17 = v16 - 28673;
      if ( !v17 )
      {
        if ( !(_WORD)v6 )
        {
          v30 = GetDlgItem(hWnd, 28677);
          sub_18021E9A4(v10, v30, 4u);
          v31 = GetDlgItem(hWnd, 28680);
          SendMessageW(v31, 0x14Eu, 0LL, 0LL);
        }
        return 1LL;
      }
      v18 = v17 - 4;
      if ( v18 )
      {
        if ( v18 == 2 )
        {
          v19 = IsDlgButtonChecked(hWnd, 28681);
          *(_DWORD *)(v10 + 828) = v19;
          v20 = v19 == 0;
          v21 = GetDlgItem(hWnd, 28673);
          EnableWindow(v21, v20);
          v22 = *(_DWORD *)(v10 + 828) == 0;
          v23 = GetDlgItem(hWnd, 28677);
          EnableWindow(v23, v22);
          v24 = *(_DWORD *)(v10 + 828) == 0;
          v25 = GetDlgItem(hWnd, 28680);
          EnableWindow(v25, v24);
          v26 = *(_DWORD *)(v10 + 828) == 0;
          v27 = GetDlgItem(hWnd, 28679);
          EnableWindow(v27, v26);
          v28 = *(_DWORD *)(v10 + 828) == 0;
          v29 = GetDlgItem(hWnd, 28674);
          EnableWindow(v29, v28);
        }
        return 1LL;
      }
      if ( (_WORD)v6 == 1024 )
        goto LABEL_17;
    }
  }
  else
  {
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)a4);
    *((_QWORD *)a4 + 13) = hWnd;
    if ( (int)sub_18021FE14(a4, 0LL) < 0 )
    {
      EndDialog(hWnd, 0LL);
      return -1LL;
    }
  }
  return 1LL;
}
