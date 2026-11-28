/*
 * XREFs of sub_18023C228 @ 0x18023C228
 * Callers:
 *     sub_18023D65C @ 0x18023D65C (sub_18023D65C.c)
 *     Control_RunDLLAsUserW @ 0x18023D7A0 (Control_RunDLLAsUserW.c)
 *     SHELL32_44 @ 0x18023D7C0 (SHELL32_44.c)
 *     Control_RunDLLW @ 0x18023D7E0 (Control_RunDLLW.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800643C4 @ 0x1800643C4 (sub_1800643C4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     sub_1800DFB78 @ 0x1800DFB78 (sub_1800DFB78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021C2DC @ 0x18021C2DC (sub_18021C2DC.c)
 *     sub_18023BD28 @ 0x18023BD28 (sub_18023BD28.c)
 *     sub_18023BEF4 @ 0x18023BEF4 (sub_18023BEF4.c)
 *     sub_18023C134 @ 0x18023C134 (sub_18023C134.c)
 *     sub_18023C190 @ 0x18023C190 (sub_18023C190.c)
 *     sub_18023C788 @ 0x18023C788 (sub_18023C788.c)
 *     sub_18023C870 @ 0x18023C870 (sub_18023C870.c)
 *     sub_18023C9A0 @ 0x18023C9A0 (sub_18023C9A0.c)
 *     sub_18023CC8C @ 0x18023CC8C (sub_18023CC8C.c)
 *     sub_18023CCE0 @ 0x18023CCE0 (sub_18023CCE0.c)
 *     sub_18023D118 @ 0x18023D118 (sub_18023D118.c)
 *     sub_18023D174 @ 0x18023D174 (sub_18023D174.c)
 *     sub_18023D30C @ 0x18023D30C (sub_18023D30C.c)
 *     sub_18023D398 @ 0x18023D398 (sub_18023D398.c)
 *     sub_18043B460 @ 0x18043B460 (sub_18043B460.c)
 *     sub_18051793C @ 0x18051793C (sub_18051793C.c)
 */

__int64 __fastcall sub_18023C228(HWND hWnd, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v6; // r15d
  __int64 v10; // rdx
  unsigned int v11; // ebx
  const WCHAR *FileNameW; // rsi
  int v13; // eax
  HANDLE *v14; // r14
  __int64 v15; // r12
  __int64 *v16; // r13
  int v17; // eax
  __int64 v18; // rdx
  CHAR *lpMultiByteStr; // r9
  int v20; // eax
  const WCHAR *v21; // r8
  __int64 v22; // rax
  int cbMultiByte; // ebx
  CHAR *v24; // r15
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v27; // [rsp+48h] [rbp-B8h]
  HRESULT v28; // [rsp+4Ch] [rbp-B4h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[520]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v32[524]; // [rsp+26Ch] [rbp+16Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+478h] [rbp+378h]
  unsigned __int16 v34; // [rsp+480h] [rbp+380h] BYREF
  ATOM v35; // [rsp+482h] [rbp+382h]
  int v36; // [rsp+490h] [rbp+390h]
  WCHAR pszMenu[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR Filename[264]; // [rsp+6B0h] [rbp+5B0h] BYREF

  hMem = 0LL;
  v6 = 0;
  v27 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806018F0) )
  {
    if ( sub_18021C2DC() )
      ShellMessageBoxWrapW(hInstance, hWnd, 9729LL, 9728LL, 16);
    return 0LL;
  }
  v28 = sub_18004C280();
  sub_18043B460(v31, v10, v30, v32);
  v25 = 0;
  v11 = sub_18023D398(hWnd, v30, a4, &v25);
  v26 = v11;
  if ( v25 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v11 = 0;
      goto LABEL_14;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
      v27 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    else
      v6 = 1;
    if ( (a5 & 4) != 0 && (unsigned int)sub_18023C870(v31) == 332 && (unsigned int)sub_18023BEF4(a3, a4, v6) )
    {
      v11 = 1;
      goto LABEL_14;
    }
    if ( !(unsigned int)sub_18023BD28((__int64)&v34, (__int64)v30, (__int64)hWnd) )
      goto LABEL_14;
    if ( (a5 & 2) != 0 && (unsigned int)sub_18023D30C(hWnd, &v34) )
    {
      v11 = 1;
LABEL_57:
      sub_18023C788(&v34);
      goto LABEL_14;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_57;
    v25 = 0;
    if ( (int)sub_1800643C4(&v25) < 0 )
      goto LABEL_57;
    if ( !v25 )
    {
      if ( !v6 )
      {
LABEL_27:
        v11 = 0;
        goto LABEL_57;
      }
      v13 = sub_18023CC8C(v31);
      if ( v13 )
      {
        if ( v13 != 1 )
          goto LABEL_27;
      }
      else
      {
        if ( !(unsigned int)sub_18023CCE0((_DWORD)hWnd, (unsigned int)v30, a3, a4, (__int64)&v26) )
        {
          v11 = v26;
          goto LABEL_57;
        }
        v11 = 0;
      }
    }
    if ( !(unsigned int)sub_18023C9A0((unsigned int)&hMem, 0, (unsigned int)&v26, (unsigned int)v30, 1) )
      goto LABEL_57;
    v14 = (HANDLE *)hMem;
    v15 = (int)v26;
    v16 = (__int64 *)sub_1800A0920(*((_QWORD *)hMem + 70), v26);
    if ( (int)sub_180055790(pszMenu, 260LL, *v16) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v35 )
      {
        if ( !(_DWORD)v15 )
          v36 |= 1u;
      }
      else
      {
        v36 |= 1u;
        v35 = GlobalAddAtomW(pszMenu);
        if ( !v35 )
          goto LABEL_56;
      }
      v17 = sub_18023C190(hWnd, &v34);
      lpMultiByteStr = 0LL;
      if ( v17 )
      {
        if ( hWnd )
        {
          sub_18023D174(hWnd, v14, v16, pszMenu);
          lpMultiByteStr = 0LL;
        }
        if ( v6 )
        {
          v20 = sub_18051793C(v14[72]);
          lpMultiByteStr = 0LL;
          if ( !v20 )
          {
            if ( sub_18021C2DC() )
              ShellMessageBoxWrapW(hInstance, hWnd, 9299LL, 4161LL, 48);
            goto LABEL_55;
          }
        }
        v21 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v22 = sub_1800DF218((__int64)v14, (__int64)hWnd, 0xAu, v15, (__int64)lpWideCharStr);
          v21 = lpWideCharStr;
          lpMultiByteStr = 0LL;
          v11 = v22 != 0;
        }
        if ( v6 || v27 )
        {
          sub_18023D118(v14, v18, v21, 0LL);
          v21 = lpWideCharStr;
        }
        if ( v21 )
        {
          if ( v11 )
            goto LABEL_55;
          cbMultiByte = WideCharToMultiByte(
                          0,
                          0x400u,
                          v21,
                          -1,
                          lpMultiByteStr,
                          (int)lpMultiByteStr,
                          lpMultiByteStr,
                          (LPBOOL)lpMultiByteStr);
          v24 = (CHAR *)LocalAlloc(0x40u, cbMultiByte);
          if ( !v24 )
          {
LABEL_54:
            sub_1800DF218((__int64)v14, (__int64)hWnd, 5u, v15, v16[3]);
            v11 = 1;
            goto LABEL_55;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v24, cbMultiByte, 0LL, 0LL);
          v11 = sub_1800DF218((__int64)v14, (__int64)hWnd, 9u, v15, (__int64)v24) != 0;
          LocalFree(v24);
        }
        if ( !v11 )
          goto LABEL_54;
LABEL_55:
        sub_18023C134(hWnd, (__int64)&v34);
      }
    }
LABEL_56:
    sub_1800DFB78(v14);
    goto LABEL_57;
  }
LABEL_14:
  if ( !v28 )
    CoUninitialize();
  return v11;
}
