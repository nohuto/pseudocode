/*
 * XREFs of sub_18026C4CC @ 0x18026C4CC
 * Callers:
 *     sub_18026A03C @ 0x18026A03C (sub_18026A03C.c)
 *     SHELL32_782 @ 0x18026CBA0 (SHELL32_782.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180044D38 @ 0x180044D38 (sub_180044D38.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055AABC @ 0x18055AABC (sub_18055AABC.c)
 */

__int64 __fastcall sub_18026C4CC(
        __int64 a1,
        _WORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 v11; // r15
  int v12; // ebx
  IBindCtx *v13; // rdi
  HCURSOR CursorW; // rax
  HCURSOR v15; // rbx
  unsigned int v16; // edx
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  void *v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  IID rclsid; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v24; // [rsp+70h] [rbp-90h]
  WCHAR *v25; // [rsp+78h] [rbp-88h]
  const WCHAR *v26; // [rsp+80h] [rbp-80h]
  _WORD v27[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[64]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v29[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR pszPath[264]; // [rsp+1E0h] [rbp+E0h] BYREF

  v11 = a3;
  v12 = sub_1800B0A1C(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"FileOpenDialog",
          2u,
          v27,
          0x27u);
  if ( v12 >= 0 )
  {
    if ( (unsigned int)SHCORE_200(v27, &rclsid) )
    {
      ppv = 0LL;
      v12 = CoCreateInstance(&rclsid, 0LL, 1u, &stru_1805FF4E0, &ppv);
      if ( v12 >= 0 )
      {
        sub_180055790(pszPath, 260LL, (__int64)a2);
        PathRemoveArgsW(pszPath);
        PathRemoveFileSpecW(pszPath);
        if ( !pszPath[0] && a4 )
          sub_180055790(pszPath, 260LL, a4);
        v24 = 0LL;
        hMem = L"Parse Prefer Folder Browsing";
        pbc = 0LL;
        v12 = sub_180044D38(0LL, (__int64)&hMem, 1u, (__int64 *)&pbc);
        if ( v12 >= 0 )
        {
          v13 = pbc;
          if ( pszPath[0] )
          {
            CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
            v15 = SetCursor(CursorW);
            if ( SHCreateItemFromParsingName(pszPath, v13, &stru_1805F46A0, &v20) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 96LL))(ppv, v20);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
            }
            SetCursor(v15);
          }
          if ( a6 )
          {
            if ( (int)sub_18055AABC(a6, &hMem, &pbc) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD, HLOCAL))(*(_QWORD *)ppv + 32LL))(ppv, (unsigned int)pbc, hMem);
              LocalFree(hMem);
            }
          }
          else
          {
            LoadStringW(hInstance, 0x8590u, Buffer, 64);
            LoadStringW(hInstance, 0x8591u, v29, 64);
            hMem = Buffer;
            v24 = L"*.exe;*.pif;*.com;*.bat;*.cmd";
            v25 = v29;
            v26 = L"*.*";
            (*(void (__fastcall **)(LPVOID, __int64, HLOCAL *))(*(_QWORD *)ppv + 32LL))(ppv, 2LL, &hMem);
          }
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 176LL))(ppv, a5);
          if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 80LL))(ppv, &v21) >= 0 )
          {
            if ( a8 )
              v16 = v21 & 0xFFEFFFFF;
            else
              v16 = v21 | 0x100000;
            v21 = v16 | 0x40;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 72LL))(ppv);
          }
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 136LL))(ppv, a7);
          v12 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(LPVOID, IBindCtx **))(*(_QWORD *)ppv + 160LL))(ppv, &pbc);
            if ( v12 >= 0 )
            {
              v12 = ((__int64 (__fastcall *)(IBindCtx *, __int64, HLOCAL *))pbc->lpVtbl->ReleaseBoundObjects)(
                      pbc,
                      2147844096LL,
                      &hMem);
              if ( v12 >= 0 )
              {
                v12 = sub_180055790(a2, v11, (__int64)hMem);
                CoTaskMemFree(hMem);
              }
              ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
            }
          }
          ((void (__fastcall *)(IBindCtx *))v13->lpVtbl->Release)(v13);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v12;
}
