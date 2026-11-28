/*
 * XREFs of sub_1802239DC @ 0x1802239DC
 * Callers:
 *     sub_180220DBC @ 0x180220DBC (sub_180220DBC.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_1802B3DE4 @ 0x1802B3DE4 (sub_1802B3DE4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C97FC @ 0x1801C97FC (sub_1801C97FC.c)
 *     sub_18021DB38 @ 0x18021DB38 (sub_18021DB38.c)
 *     sub_18022039C @ 0x18022039C (sub_18022039C.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802239DC(HWND hwnd, __int64 a2)
{
  int v3; // ebx
  char v4; // di
  UINT DriveNumberW; // eax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  HRESULT v8; // eax
  HMODULE hLibModule[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[16]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR FileSystemNameBuffer[20]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR szVolumeName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = sub_180055790(pszPath, 260LL, a2);
  v4 = 0;
  memset(hLibModule, 0, sizeof(hLibModule));
  if ( v3 >= 0 )
  {
    v3 = -2147024774;
    if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
      {
        ppv = 0LL;
        v3 = sub_18021DB38(pszPath);
        if ( v3 == -2147024891 )
        {
          v4 = 1;
          v3 = 0;
        }
        if ( v3 < 0 || (v3 = sub_18022039C((__int64)hLibModule), v3 < 0) )
        {
          v4 = 1;
        }
        else
        {
          if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
            goto LABEL_19;
          v6 = -1LL;
          do
            ++v6;
          while ( szVolumeName[v6] );
          v7 = 2 * v6 - 2;
          if ( v7 >= 0x208 )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)szVolumeName + v7) = 0;
          if ( !((unsigned __int8 (__fastcall *)(WCHAR *, _BYTE *, _QWORD))hLibModule[6])(szVolumeName, v12, 0LL)
            || (v12[4] & 3) == 0 )
          {
LABEL_19:
            v4 = 1;
          }
          FreeLibrary(hLibModule[0]);
        }
        if ( v3 >= 0 )
        {
          v8 = v4
             ? sub_1801C97FC((__int64)hwnd, &stru_18060AA78, &stru_18060E3B8, &ppv)
             : CoCreateInstance(&stru_18060AA78, 0LL, 4u, &stru_18060E3B8, &ppv);
          v3 = v8;
          if ( v8 >= 0 )
            v3 = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, hwnd, pszPath);
        }
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      else
      {
        if ( GetLastError() == 1005 )
        {
          if ( (unsigned int)ShellMessageBoxWrapW(hInstance, hwnd, 28814LL, 0LL, 68) == 6 )
          {
            DriveNumberW = PathGetDriveNumberW(pszPath);
            SHFormatDrive(hwnd, DriveNumberW, 0, 0);
          }
        }
        else
        {
          ShellMessageBoxWrapW(hInstance, hwnd, 28815LL, 0LL, 48);
        }
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}
