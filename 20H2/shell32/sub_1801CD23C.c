/*
 * XREFs of sub_1801CD23C @ 0x1801CD23C
 * Callers:
 *     sub_1801CCEB8 @ 0x1801CCEB8 (sub_1801CCEB8.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C83B0 @ 0x1801C83B0 (sub_1801C83B0.c)
 *     sub_1801CE7D8 @ 0x1801CE7D8 (sub_1801CE7D8.c)
 *     sub_1801D6420 @ 0x1801D6420 (sub_1801D6420.c)
 *     sub_1801D99C4 @ 0x1801D99C4 (sub_1801D99C4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801CD23C(__int64 a1, OLECHAR *a2, __int64 a3, __int64 a4, const WCHAR **a5, const WCHAR *a6)
{
  const WCHAR *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  void *v15; // rbx
  INT_PTR v16; // rdi
  OLECHAR *v17; // rbx
  UINT v18; // eax
  OLECHAR *v19; // rbx
  UINT v20; // eax
  BSTR v21; // rax
  OLECHAR *v22; // rbx
  int v23; // r14d
  bool v24; // r15
  bool v25; // r15
  __int64 v26; // rdx
  bool v27; // r15
  signed int LastError; // eax
  LPARAM v30; // [rsp+20h] [rbp-E0h]
  OLECHAR *psz; // [rsp+40h] [rbp-C0h] BYREF
  BSTR v32; // [rsp+48h] [rbp-B8h]
  PCWSTR pszPathIn; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  char FileInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  char v38[8]; // [rsp+74h] [rbp-8Ch] BYREF
  char v39[8]; // [rsp+7Ch] [rbp-84h] BYREF
  char v40[28]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-60h] BYREF

  v32 = a2;
  pszPathIn = a6;
  v36 = 0LL;
  v8 = *a5;
  LODWORD(v30) = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, _QWORD))(*(_QWORD *)a4 + 32LL))(a4, *a5, 0LL, 0LL);
  if ( v11 >= 0 )
  {
    psz = 0LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v8[v12] );
    v11 = sub_180062A10(v10, v9, v8, v12, v30, (char **)&psz);
    if ( v11 < 0 )
    {
LABEL_50:
      if ( v11 == -1062555360 )
      {
        v11 = 0;
        *(_QWORD *)(a1 + 752) += a5[2];
      }
      else
      {
        *(_QWORD *)(a1 + 752) = 0LL;
      }
      goto LABEL_53;
    }
    if ( (unsigned int)sub_1801CE7D8(v13, psz) )
    {
      if ( !*(_DWORD *)(a1 + 764) )
      {
        v15 = (void *)sub_18002B5B4((__int64)hInstance, 12622LL, psz);
        v16 = sub_1800F5B38(hInstance, (LPCWSTR)0x474, *(HWND *)(a1 + 696), (DLGPROC)sub_1801D9710, (LPARAM)v15);
        LocalFree(v15);
        if ( v16 == 7 )
        {
          v11 = -2147023673;
          goto LABEL_48;
        }
        if ( v16 != 6 )
        {
          v14 = 1LL;
          *(_DWORD *)(a1 + 764) = 1;
        }
      }
      sub_1801D6420(v14, psz);
    }
    bstrString = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a3 + 64LL))(a3, &bstrString);
    if ( v11 >= 0 )
    {
      v17 = SysAllocString(L"\\");
      v18 = SysStringLen(v17);
      sub_1801C83B0((const void **)&bstrString, v17, v18);
      SysFreeString(v17);
      v19 = SysAllocString(psz);
      v20 = SysStringLen(v19);
      sub_1801C83B0((const void **)&bstrString, v19, v20);
      SysFreeString(v19);
      v11 = (*(__int64 (__fastcall **)(BSTR, BSTR, __int64 *))(*(_QWORD *)v32 + 320LL))(v32, bstrString, &v35);
      if ( v11 >= 0 )
      {
        if ( (_DWORD)v35 == 2 )
        {
          if ( !*(_DWORD *)(a1 + 760) )
          {
            if ( (unsigned int)ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 696), 12604LL, 12560LL, 308) == 6 )
              *(_DWORD *)(a1 + 760) = 1;
            else
              v11 = -2147023673;
          }
        }
        else if ( (_DWORD)v35 == 1 )
        {
          v11 = -2147024844;
        }
      }
    }
    SysFreeString(bstrString);
    if ( v11 >= 0 )
    {
      v21 = SysAllocString(psz);
      v22 = v21;
      v32 = v21;
      if ( v21 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, BSTR, __int64))(*(_QWORD *)a3 + 192LL))(a3, v21, v36);
        if ( v11 >= 0 )
        {
          v35 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, __int64 *))(*(_QWORD *)a3 + 160LL))(a3, v22, &v35);
          if ( v11 >= 0 )
          {
            v23 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, v8);
            if ( v23 < 0 )
              goto LABEL_56;
            if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
            {
              v24 = (int)sub_1801D99C4(v38, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 80LL))(v35) >= 0;
              v25 = (int)sub_1801D99C4(v39, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 96LL))(v35) >= 0
                 && v24;
              v27 = (int)sub_1801D99C4(v40, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 112LL))(v35) >= 0
                 && v25;
              LOWORD(v26) = -((FileInformation[0] & 2) != 0);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 128LL))(v35, v26) < 0 || !v27 )
                v23 = -2147467259;
            }
            else
            {
              LastError = GetLastError();
              v23 = LastError;
              if ( LastError > 0 )
                v23 = (unsigned __int16)LastError | 0x80070000;
            }
            if ( v23 < 0 )
            {
LABEL_56:
              if ( !*(_DWORD *)(a1 + 768) )
              {
                if ( (unsigned int)ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 696), 12605LL, 12560LL, 308) == 6 )
                  *(_DWORD *)(a1 + 768) = 1;
                else
                  v11 = -2147023673;
              }
            }
          }
          sub_1800E2310(&v35);
        }
      }
      else
      {
        v11 = -2147024882;
      }
      SysFreeString(v22);
    }
LABEL_48:
    CoTaskMemFree(psz);
    if ( v11 >= 0 )
    {
      *(_QWORD *)(a1 + 744) += a5[2];
      goto LABEL_53;
    }
    goto LABEL_50;
  }
LABEL_53:
  sub_1800888BC(&v36);
  return (unsigned int)v11;
}
