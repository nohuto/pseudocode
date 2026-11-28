/*
 * XREFs of SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x18043E92C
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x1802A9C60 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043F3B8 @ 0x18043F3B8 (sub_18043F3B8.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SHELL32_CMountPoint_ProcessAutoRunFile_0(_DWORD *a1)
{
  unsigned int v2; // r12d
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  __int64 v10; // r8
  char *v11; // rax
  WCHAR v12; // r9
  WCHAR *v13; // rax
  const WCHAR *v14; // r15
  UINT v15; // esi
  signed int PrivateProfileStringW; // edi
  WCHAR *v18; // rdi
  __int16 v19; // r14
  char v20; // si
  __int16 v21; // r14
  char v22; // si
  __int64 v23; // rdx
  WCHAR *v24; // rcx
  WCHAR v25; // ax
  WCHAR *v26; // rax
  WCHAR *p_pszStr1; // r9
  const wchar_t *v28; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v30; // rax
  LPVOID v31; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v33; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v34; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszStr1; // [rsp+58h] [rbp-B0h] BYREF
  char v36[526]; // [rsp+5Ah] [rbp-AEh] BYREF
  WCHAR Buffer[64]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v38[128]; // [rsp+2E8h] [rbp+1E0h] BYREF
  WCHAR FileName[264]; // [rsp+368h] [rbp+260h] BYREF
  WCHAR v40[272]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR ReturnedString[512]; // [rsp+798h] [rbp+690h] BYREF
  WCHAR Dst[520]; // [rsp+B98h] [rbp+A90h] BYREF

  v2 = 1;
  if ( a1[143] )
    return v2;
  v3 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 392LL))(a1);
  v4 = *(_QWORD *)a1;
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(_DWORD *))(v4 + 488))(a1)
      && (!sub_18004640C((__int64)a1) || (*(_DWORD *)(*((_QWORD *)a1 + 72) + 56LL) & 0x101) == 1) )
    {
LABEL_10:
      (*(void (__fastcall **)(_DWORD *, const WCHAR *))(*(_QWORD *)a1 + 32LL))(a1, L"Shell");
      (*(void (__fastcall **)(_DWORD *, const wchar_t *))(*(_QWORD *)a1 + 32LL))(a1, L"_Autorun");
      sub_180055790(FileName, 260LL, (__int64)(a1 + 13));
      v5 = 260LL;
      v6 = FileName;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
        v7 = 260 - v5;
      else
        v7 = 0LL;
      if ( v5 )
      {
        v8 = 260 - v7;
        v9 = &FileName[v7];
        if ( v7 != 260 )
        {
          v10 = 2147483646LL;
          v11 = (char *)((char *)L"AutoRun.inf" - (char *)v9);
          do
          {
            if ( !v10 )
              break;
            v12 = *(_WORD *)&v11[(_QWORD)v9];
            if ( !v12 )
              break;
            *v9++ = v12;
            --v10;
            --v8;
          }
          while ( v8 );
        }
        v13 = v9 - 1;
        if ( v8 )
          v13 = v9;
        *v13 = 0;
      }
      v14 = L"AutoRun.Amd64";
      v15 = SetErrorMode(1u);
      if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
      {
        SetErrorMode(v15);
        a1[143] = 1;
        return 0LL;
      }
      WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
      PrivateProfileStringW = GetPrivateProfileStringW(
                                L"AutoRun.Amd64",
                                0LL,
                                &Default,
                                ReturnedString,
                                0x200u,
                                FileName);
      if ( !PrivateProfileStringW )
      {
        v14 = L"AutoRun";
        PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &Default, ReturnedString, 0x200u, FileName);
      }
      SetErrorMode(v15);
      if ( PrivateProfileStringW < 4 )
      {
        v2 = 0;
      }
      else
      {
        v18 = ReturnedString;
        if ( ReturnedString[0] )
        {
          while ( 1 )
          {
            GetPrivateProfileStringW(v14, v18, &Default, &pszStr1, 0x104u, FileName);
            if ( !StrCmpICW(v18, L"open") )
            {
              if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 392LL))(a1) )
              {
                v19 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 232LL))(a1);
                v20 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 240LL))(a1);
                sub_18043F3B8(a1, &pszStr1);
                pv = 0LL;
                v31 = 0LL;
                CoTaskMemFree(0LL);
                CoTaskMemFree(pv);
                if ( (int)sub_1800568F0(&pszStr1, 0, (LPWSTR *)&pv, (char **)&v31, 0LL) >= 0 )
                  sub_18043F7E8(a1, L"shell\\AutoRun\\command", 0LL, v31, -1);
                LoadStringW(hInstance, ((v20 & 6) != 0) + 17419, Buffer, 64);
                sub_18043F7E8(a1, L"shell\\AutoRun", 0LL, Buffer, -1);
                sub_18043F7E8(a1, L"shell\\AutoRun", L"SetWorkingDirectoryFromTarget", &pszStart, -1);
                if ( (v19 & 0xFE0) != 0 )
                  sub_18043F7E8(a1, L"Shell", 0LL, L"AutoRun", -1);
                CoTaskMemFree(v31);
                CoTaskMemFree(pv);
              }
              goto LABEL_76;
            }
            if ( !StrCmpICW(v18, L"ShellExecute") )
            {
              if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 392LL))(a1) )
              {
                v21 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 232LL))(a1);
                v22 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 240LL))(a1);
                if ( ExpandEnvironmentStringsW(
                       L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                       Dst,
                       0x208u) )
                {
                  sub_18043F3B8(a1, &pszStr1);
                  sub_18007B840(Dst, 520LL, (__int64)&pszStr1);
                  sub_18043F7E8(a1, L"shell\\AutoRun\\command", 0LL, Dst, -1);
                  v33 = 0LL;
                  v31 = 0LL;
                  CoTaskMemFree(0LL);
                  CoTaskMemFree(v33);
                  if ( (int)sub_1800568F0(&pszStr1, 0, (LPWSTR *)&v33, (char **)&v31, 0LL) >= 0 )
                    sub_18043F7E8(a1, L"shell\\AutoRun", L"ShellExecute", v31, -1);
                  LoadStringW(hInstance, ((v22 & 6) != 0) + 17419, &pszStr1, 260);
                  sub_18043F7E8(a1, L"shell\\AutoRun", 0LL, &pszStr1, -1);
                  sub_18043F7E8(a1, L"shell\\AutoRun", L"SetWorkingDirectoryFromTarget", &pszStart, -1);
                  if ( (v21 & 0xFE0) != 0 )
                    sub_18043F7E8(a1, L"Shell", 0LL, L"AutoRun", -1);
                  CoTaskMemFree(v31);
                  CoTaskMemFree(v33);
                }
              }
              goto LABEL_76;
            }
            if ( !StrCmpICW(v18, L"Icon") )
            {
              sub_180055790(v40, 272LL, (__int64)(a1 + 13));
              sub_18007B840(v40, 272LL, (__int64)&pszStr1);
              v34 = 0LL;
              v31 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v34);
              if ( (int)sub_1800568F0(v40, 0, (LPWSTR *)&v34, (char **)&v31, 0LL) >= 0 )
                sub_18043F7E8(a1, L"_Autorun\\DefaultIcon", 0LL, v31, -1);
              CoTaskMemFree(v31);
              CoTaskMemFree(v34);
              goto LABEL_76;
            }
            if ( StrCmpICW(v18, L"Action") )
            {
              if ( StrCmpICW(v18, L"Label") )
              {
                if ( StrCmpICW(v18, L"shell") || StrCmpICW(&pszStr1, L"open") )
                {
                  if ( !(*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 392LL))(a1)
                    || !(*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 624LL))(a1) )
                  {
                    goto LABEL_76;
                  }
                  FileNameW = PathFindFileNameW(v18);
                  if ( lstrcmpiW(FileNameW, L"command") )
                    sub_18043F7E8(a1, v18, L"SetWorkingDirectoryFromTarget", &pszStart, -1);
                  else
                    sub_18043F3B8(a1, &pszStr1);
                  p_pszStr1 = &pszStr1;
                }
                else
                {
                  if ( !(*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 392LL))(a1) )
                    goto LABEL_76;
                  p_pszStr1 = L"Autorun";
                }
                v28 = v18;
              }
              else
              {
                p_pszStr1 = &pszStr1;
                v28 = L"_Autorun\\DefaultLabel";
              }
            }
            else
            {
              if ( !(*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 392LL))(a1) )
                goto LABEL_76;
              if ( pszStr1 == 64 )
              {
                v23 = 272LL;
                v24 = v40;
                do
                {
                  if ( v23 == -2147483374 )
                    break;
                  v25 = *(WCHAR *)((char *)v24 + (char *)L"@" - (char *)v40);
                  if ( !v25 )
                    break;
                  *v24++ = v25;
                  --v23;
                }
                while ( v23 );
                v26 = v24 - 1;
                if ( v23 )
                  v26 = v24;
                *v26 = 0;
                sub_18007B840(v40, 272LL, (__int64)(a1 + 13));
                sub_18007B840(v40, 272LL, (__int64)v36);
                p_pszStr1 = v40;
              }
              else
              {
                p_pszStr1 = &pszStr1;
              }
              v28 = L"_Autorun\\Action";
            }
            sub_18043F7E8(a1, v28, 0LL, p_pszStr1, -1);
LABEL_76:
            v30 = -1LL;
            do
              ++v30;
            while ( v18[v30] );
            v18 += v30 + 1;
            if ( !*v18 )
            {
              v2 = 1;
              break;
            }
          }
        }
        if ( (*(unsigned int (__fastcall **)(_DWORD *, const wchar_t *))(*(_QWORD *)a1 + 16LL))(a1, L"shell\\AutoRun") )
        {
          LODWORD(v31) = 128;
          if ( (*(unsigned int (__fastcall **)(_DWORD *, const wchar_t *, _QWORD, _BYTE *, LPVOID *))(*(_QWORD *)a1 + 88LL))(
                 a1,
                 L"_Autorun\\Action",
                 0LL,
                 v38,
                 &v31) )
          {
            sub_18043F7E8(a1, L"shell\\AutoRun", 0LL, v38, -1);
          }
        }
      }
    }
  }
  else if ( (*(unsigned int (__fastcall **)(_DWORD *))(v4 + 360))(a1)
         || (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 352LL))(a1)
         || (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 472LL))(a1) )
  {
    goto LABEL_10;
  }
  a1[143] = 1;
  return v2;
}
