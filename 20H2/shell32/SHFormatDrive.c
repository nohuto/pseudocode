/*
 * XREFs of SHFormatDrive @ 0x180223CA0
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_1802239DC @ 0x1802239DC (sub_1802239DC.c)
 *     sub_1802B8E40 @ 0x1802B8E40 (sub_1802B8E40.c)
 * Callees:
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C97FC @ 0x1801C97FC (sub_1801C97FC.c)
 *     sub_18021D7B0 @ 0x18021D7B0 (sub_18021D7B0.c)
 *     sub_18021D8F8 @ 0x18021D8F8 (sub_18021D8F8.c)
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 *     sub_180220E98 @ 0x180220E98 (sub_180220E98.c)
 *     sub_180221160 @ 0x180221160 (sub_180221160.c)
 *     sub_180221278 @ 0x180221278 (sub_180221278.c)
 *     sub_180221324 @ 0x180221324 (sub_180221324.c)
 *     sub_180221D68 @ 0x180221D68 (sub_180221D68.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  __int64 v6; // rdi
  int v8; // ebx
  HRESULT v9; // r13d
  HRESULT Instance; // eax
  int v11; // eax
  __int16 v12; // r12
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[4]; // [rsp+220h] [rbp+120h] BYREF
  WCHAR v18; // [rsp+228h] [rbp+128h] BYREF

  *(_DWORD *)pszPath = fmtID;
  LODWORD(v6) = -1;
  sub_18021D7B0((__int64)v16, (__int64)"FormatDialog");
  v16[0] = off_1805B2E78;
  sub_180221278((__int64)v16);
  if ( drive >= 0x1A )
    goto LABEL_25;
  api_ms_win_shcore_path_l1_1_0_172(&v18, drive);
  v8 = 0;
  if ( sub_18002E810(&v18) )
  {
    memset(v15, 0, sizeof(v15));
    *(_QWORD *)&v15[3] = hInstance;
    v15[0] = 160;
    *(_QWORD *)&v15[35] = sub_18021FDA0;
    *(_QWORD *)&v15[1] = hwnd;
    *(_QWORD *)&v15[7] = 4219LL;
    *(_QWORD *)&v15[11] = 28695LL;
    *(_QWORD *)&v15[13] = 28698LL;
    v15[6] = 1;
    v15[18] = 1;
    v15[5] = 1;
    sub_18055B45C(v15, 0LL, 0LL, 0LL);
    LODWORD(v6) = -2;
LABEL_24:
    v8 = 1;
    goto LABEL_26;
  }
  if ( (options & 2) != 0 )
  {
    LODWORD(v6) = 0;
    goto LABEL_26;
  }
  v6 = 0xFFFFFFFFLL;
  v9 = sub_18004C280();
  if ( (unsigned int)sub_180221D68(drive) == -2147024891 )
  {
    SetForegroundWindow(hwnd);
    Instance = sub_1801C97FC((__int64)hwnd, &stru_18060AA48, &stru_18060E3C8, ppv);
  }
  else
  {
    Instance = CoCreateInstance(&stru_18060AA48, 0LL, 3u, &stru_18060E3C8, ppv);
  }
  if ( Instance >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
            ppv[0],
            drive,
            *(unsigned int *)pszPath,
            options);
    v12 = v11;
    if ( v11 < 0 )
    {
      wcscpy(pszPath, L"A:\\");
      pszPath[0] = drive + 65;
      sub_180220E98(hwnd, pszPath, 0x7046u);
      sub_180221160(drive, v12, hwnd, 0, 0LL);
    }
    else if ( (*(int (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], hwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], pszPath) >= 0
        && *(_DWORD *)pszPath )
      {
        v6 = 4294967294LL;
      }
      else if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], pszPath) >= 0
             && *(_DWORD *)pszPath )
      {
        v6 = 0LL;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  if ( !v9 )
    CoUninitialize();
  if ( v6 )
  {
    if ( v6 == 4294967294LL )
      goto LABEL_24;
LABEL_25:
    v8 = -2147467259;
  }
LABEL_26:
  sub_180221324((__int64)v16, v8);
  v16[0] = off_1805B2E78;
  sub_18021E2E0(v16);
  sub_18021D8F8((__int64)v16);
  return v6;
}
