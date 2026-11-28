/*
 * XREFs of sub_180108D30 @ 0x180108D30
 * Callers:
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 *     sub_1802CD530 @ 0x1802CD530 (sub_1802CD530.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_1800E04BC @ 0x1800E04BC (sub_1800E04BC.c)
 *     sub_1800F8650 @ 0x1800F8650 (sub_1800F8650.c)
 *     sub_180106570 @ 0x180106570 (sub_180106570.c)
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023D65C @ 0x18023D65C (sub_18023D65C.c)
 *     sub_1802CE140 @ 0x1802CE140 (sub_1802CE140.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180108D30(__int64 a1, const WCHAR *a2, const WCHAR *a3, IUnknown *a4)
{
  signed int Instance; // edi
  int v9; // r8d
  __int64 v10; // r9
  const WCHAR *v11; // rax
  char *v12; // rbx
  WCHAR *v13; // rax
  __int64 v15; // r8
  LPCWCH v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  signed int LastError; // eax
  char v22; // r14
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  WCHAR *v27; // rdx
  __int64 v28; // r8
  char *v29; // r9
  WCHAR v30; // ax
  WCHAR *v31; // rax
  const WCHAR *ArgsW; // rax
  __int64 v33; // r8
  const WCHAR *v34; // rax
  const WCHAR *v35; // rcx
  LPCWCH v36; // r13
  const wchar_t *v37; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  char v39; // [rsp+40h] [rbp-C0h] BYREF
  char v40[7]; // [rsp+41h] [rbp-BFh] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-B8h] BYREF
  HWND phwnd[2]; // [rsp+50h] [rbp-B0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  char *v44; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v45[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[784]; // [rsp+2F0h] [rbp+1F0h] BYREF

  lpString1 = a2;
  Instance = -2147467259;
  if ( (unsigned int)SHCORE_190(&unk_1806018F0) )
  {
    sub_1800C09A0(a4, (HWND *)&lpString1);
    v15 = 9729LL;
    v16 = lpString1;
    goto LABEL_25;
  }
  if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    sub_1800D26C0(13586, 0, v9, 2, 0LL, *(IUnknown **)(a1 - 104), 0);
  Instance = sub_1800F8650(a1 - 112, lpString1, v45, v10, a3 != 0LL, &v39, v40);
  if ( Instance >= 0 )
  {
    if ( v45[0] != 58 || v45[1] != 58 )
    {
      if ( v39 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v45, pszPath, 780LL) )
        {
          Instance = 0;
        }
        else
        {
          LastError = GetLastError();
          Instance = LastError;
          if ( LastError > 0 )
            Instance = (unsigned __int16)LastError | 0x80070000;
          if ( Instance < 0 )
            goto LABEL_82;
        }
        memset(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        sub_1800C09A0(a4, phwnd);
        pExecInfo.hwnd = phwnd[0];
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = pszPath;
        v22 = v40[0];
        if ( v40[0] && a3 )
        {
          v23 = 780LL;
          v24 = pszPath;
          do
          {
            if ( !*v24 )
              break;
            ++v24;
            --v23;
          }
          while ( v23 );
          Instance = v23 == 0 ? 0x80070057 : 0;
          if ( v23 )
            v25 = 780 - v23;
          else
            v25 = 0LL;
          if ( v23 )
          {
            v26 = 780 - v25;
            v27 = &pszPath[v25];
            if ( v25 != 780 )
            {
              v28 = 2147483646LL;
              v29 = (char *)((char *)L" ," - (char *)v27);
              do
              {
                if ( !v28 )
                  break;
                v30 = *(WCHAR *)((char *)v27 + (_QWORD)v29);
                if ( !v30 )
                  break;
                *v27++ = v30;
                --v28;
                --v26;
              }
              while ( v26 );
            }
            v31 = v27 - 1;
            if ( v26 )
              v31 = v27;
            *v31 = 0;
            Instance = v26 == 0 ? 0x8007007A : 0;
          }
          if ( Instance < 0 )
            goto LABEL_82;
          Instance = sub_18007B840(pszPath, 780LL, (__int64)a3);
        }
        if ( Instance < 0 )
          goto LABEL_82;
        ArgsW = PathGetArgsW(pszPath);
        if ( ArgsW && *ArgsW )
        {
          pExecInfo.lpParameters = ArgsW;
          *((_WORD *)ArgsW - 1) = 0;
        }
        if ( (*(_BYTE *)(a1 - 68) & 8) != 0 )
        {
          pExecInfo.hIcon = MonitorFromPoint(*(POINT *)(a1 - 60), 0);
          pExecInfo.fMask |= 0x200000u;
        }
        if ( ShellExecuteExW(&pExecInfo) )
        {
          Instance = 0;
        }
        else
        {
          Instance = sub_180036360();
          if ( Instance < 0 )
            goto LABEL_82;
        }
        if ( !v22 || !*(_BYTE *)(a1 + 572) )
          goto LABEL_21;
      }
      else
      {
        v34 = &pszStart;
        v35 = &pszStart;
        if ( a3 )
        {
          v35 = a3;
          if ( *a3 )
            v34 = &word_1805F68CC;
        }
        Instance = sub_180056860((char *)pszPath, 780LL, (const char *)L"%s%s%s", v45, v34, v35);
        if ( Instance < 0 )
          goto LABEL_82;
        sub_1800C09A0(a4, phwnd);
        Instance = (unsigned int)sub_18023D65C((UINT)pszPath) == 0 ? 0x80004005 : 0;
        if ( !*(_BYTE *)(a1 + 572) )
          goto LABEL_21;
        if ( Instance < 0 )
          goto LABEL_82;
      }
      LOBYTE(v33) = 1;
      sub_1802CE140(a1 - 112, 0LL, v33);
LABEL_21:
      if ( Instance >= 0 )
        return (unsigned int)Instance;
      goto LABEL_82;
    }
    if ( a3 && *a3 )
    {
      v11 = &word_1805F68CC;
      if ( *a3 != 63 )
        v11 = L"\\";
    }
    else
    {
      v11 = &pszStart;
    }
    Instance = sub_180056860((char *)pszPath, 780LL, (const char *)L"%s%s", v45, v11);
    if ( Instance < 0 )
      goto LABEL_82;
    v12 = 0LL;
    v44 = 0LL;
    if ( a3 )
    {
      v17 = -1LL;
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      do
        ++v17;
      while ( pszPath[v17] );
      v19 = v18 + v17;
      Instance = sub_180062A10(v18, (__int64)pszPath, pszPath, v18 + v17 + 1, bIgnoreCase, &v44);
      if ( Instance < 0 )
      {
        v12 = v44;
        goto LABEL_20;
      }
      v20 = v19 + 1;
      v12 = v44;
      Instance = sub_18007B840(v44, v20, (__int64)a3);
    }
    if ( Instance >= 0 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      sub_1800C09A0(a4, phwnd);
      pExecInfo.hwnd = phwnd[0];
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 67109120;
      v13 = pszPath;
      if ( a3 )
        v13 = (WCHAR *)v12;
      pExecInfo.lpFile = v13;
      if ( (*(_BYTE *)(a1 - 68) & 8) != 0 )
      {
        pExecInfo.hIcon = MonitorFromPoint(*(POINT *)(a1 - 60), 0);
        pExecInfo.fMask |= 0x200000u;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        Instance = 0;
        goto LABEL_18;
      }
      Instance = sub_180036360();
      if ( Instance >= 0 )
      {
LABEL_18:
        if ( *(_BYTE *)(a1 + 572) )
          sub_1802CE140(a1 - 112, a3, 0LL);
      }
    }
LABEL_20:
    CoTaskMemFree(v12);
    goto LABEL_21;
  }
LABEL_82:
  v36 = lpString1;
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Personalization", -1, 1) == 2 && !sub_180106570() )
  {
    if ( !a3 || CompareStringOrdinal(a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v37 = L"WindowColor";
      return (unsigned int)sub_180108D30(a1, L"Microsoft.Display", v37, a4);
    }
    if ( CompareStringOrdinal(a3, -1, L"pageWallpaper", -1, 1) == 2 )
    {
      v37 = L"DesktopBackground";
      return (unsigned int)sub_180108D30(a1, L"Microsoft.Display", v37, a4);
    }
    sub_1800C09A0(a4, phwnd);
    v15 = 9737LL;
    v16 = (LPCWCH)phwnd[0];
LABEL_25:
    ShellMessageBoxWrapW(hInstance, v16, v15, 9728LL, 16);
    return (unsigned int)Instance;
  }
  if ( (unsigned int)sub_1800E04BC() )
  {
    Instance = CoCreateInstance(&stru_180602000, 0LL, 0x80004u, &stru_1806000D8, (LPVOID *)&lpString1);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPCWCH, LPCWCH, const WCHAR *, _QWORD))(*(_QWORD *)lpString1 + 24LL))(
                   lpString1,
                   v36,
                   a3,
                   0LL);
      (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)lpString1 + 16LL))(lpString1);
    }
  }
  return (unsigned int)Instance;
}
