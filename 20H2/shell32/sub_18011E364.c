/*
 * XREFs of sub_18011E364 @ 0x18011E364
 * Callers:
 *     sub_180003254 @ 0x180003254 (sub_180003254.c)
 * Callees:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_1800B48A0 @ 0x1800B48A0 (sub_1800B48A0.c)
 *     sub_18010C8B8 @ 0x18010C8B8 (sub_18010C8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011E728 @ 0x18011E728 (sub_18011E728.c)
 *     sub_18011E794 @ 0x18011E794 (sub_18011E794.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E1484 @ 0x1801E1484 (sub_1801E1484.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall sub_18011E364(LPCWSTR lpFileName)
{
  HANDLE FileW; // rbx
  DWORD FinalPathNameByHandleW; // eax
  size_t v4; // rsi
  void *v5; // rcx
  WCHAR *v6; // rdx
  DWORD v7; // eax
  bool v8; // cf
  char v9; // al
  void *v10; // rcx
  WCHAR *v11; // rcx
  HRESULT v12; // eax
  void *v13; // rcx
  WCHAR *v14; // rcx
  HRESULT v15; // eax
  void *v16; // rcx
  const WCHAR *v17; // rcx
  int v18; // eax
  void *v19; // rcx
  unsigned int v20; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+40h] [rbp-48h] BYREF
  LPWSTR lpszFilePath[3]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-28h]
  void *v28; // [rsp+68h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  if ( !(unsigned int)api_ms_win_shcore_path_l1_1_0_170(lpFileName) )
  {
    FileW = CreateFileW(lpFileName, 0x80u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    v28 = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, 0LL, 0, 0);
      v4 = FinalPathNameByHandleW;
      v5 = retaddr;
      if ( FinalPathNameByHandleW )
      {
        lpszFilePath[2] = 0LL;
        v27 = 7LL;
        LOWORD(lpszFilePath[0]) = 0;
        sub_18011E794(lpszFilePath, FinalPathNameByHandleW);
        v6 = (WCHAR *)lpszFilePath;
        if ( v27 >= 8 )
          v6 = lpszFilePath[0];
        v7 = GetFinalPathNameByHandleW(FileW, v6, v4, 0);
        if ( !v7 || (v8 = v7 < (unsigned int)v4, v9 = 0, !v8) )
          v9 = 1;
        v10 = retaddr;
        if ( !v9 )
        {
          v11 = (WCHAR *)lpszFilePath;
          if ( v27 >= 8 )
            v11 = lpszFilePath[0];
          v12 = PathCchStripToRoot(v11, v4);
          v13 = retaddr;
          if ( v12 >= 0 )
          {
            v14 = (WCHAR *)lpszFilePath;
            if ( v27 >= 8 )
              v14 = lpszFilePath[0];
            v15 = PathCchAddBackslash(v14, v4);
            v16 = retaddr;
            if ( v15 >= 0 )
            {
              v25 = 0LL;
              sub_18010C8B8(&v25);
              v17 = (const WCHAR *)lpszFilePath;
              if ( v27 >= 8 )
                v17 = lpszFilePath[0];
              v18 = sub_180046434(v17, 1u, &v25);
              v19 = retaddr;
              if ( v18 >= 0 )
              {
                v20 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v25 + 472LL))(v25) == 0 ? 0x8007000F : 0;
                sub_18010C8B8(&v25);
                unknown_libname_677(lpszFilePath);
                sub_1800B48A0(&v28);
                return v20;
              }
              goto LABEL_27;
            }
LABEL_26:
            v18 = sub_1801E1484(
                    v16,
                    4972LL,
                    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                    (unsigned int)v15);
LABEL_27:
            sub_1801E1484(
              v19,
              4975LL,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
              (unsigned int)v18);
            __debugbreak();
            return unknown_libname_602(v23, v22, v24);
          }
LABEL_25:
          v15 = sub_1801E1484(
                  v13,
                  4971LL,
                  "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                  (unsigned int)v12);
          goto LABEL_26;
        }
LABEL_24:
        v12 = sub_18011E728(v10, 4970LL);
        goto LABEL_25;
      }
    }
    else
    {
      sub_18011E728(retaddr, 4960LL);
    }
    sub_18011E728(v5, 4964LL);
    goto LABEL_24;
  }
  return 2147500037LL;
}
