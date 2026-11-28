/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18031AFDC
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180317400 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F0D20 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

int __fastcall CMtPtLocal::_TryClassicEject(CMtPtLocal *this, void *a2, HWND a3, char *a4)
{
  char v8; // di
  signed int Error; // ebx
  HINSTANCE v10; // rax
  int v11; // eax
  int result; // eax
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // r9
  __int64 v16; // rax
  char *v17; // rdx
  unsigned __int16 v18; // r8
  unsigned __int16 *v19; // rax
  HMODULE hLibModule; // [rsp+40h] [rbp-2E8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-2D8h] BYREF
  _BYTE InBuffer[4]; // [rsp+C0h] [rbp-268h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-264h] BYREF
  unsigned __int16 v24[264]; // [rsp+D0h] [rbp-258h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v8 = 1;
    while ( !DeviceIoControl(a2, 0x90018u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error == -2147024891 )
      {
        hLibModule = 0LL;
        v10 = Shell32Instance::get(&hLibModule);
        v11 = ShellMessageBoxW(v10, a3, (LPCWSTR)0x822A, (LPCWSTR)0x107B, 0x10036u, a4);
        if ( v11 )
        {
          if ( v11 == 2 )
          {
            Error = -2147467260;
            v8 = 0;
          }
          else if ( v11 == 11 )
          {
            v8 = 0;
            Error = 0;
            DeviceIoControl(a2, 0x90020u, 0LL, 0, 0LL, 0, BytesReturned, 0LL);
          }
        }
        else
        {
          v8 = 0;
          Error = ResultFromKnownLastError();
        }
        if ( hLibModule )
          FreeLibrary(hLibModule);
        if ( v8 )
          continue;
      }
      if ( Error < 0 )
        return Error;
      break;
    }
    InBuffer[0] = 0;
    DeviceIoControl(a2, 0x2D4804u, InBuffer, 1u, 0LL, 0, BytesReturned, 0LL);
  }
  if ( DeviceIoControl(a2, 0x74808u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
  {
    Error = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    Error = result;
    if ( result < 0 )
      return result;
  }
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
    && !SHRegGetStringEx(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
          0LL,
          2u,
          v24,
          0x104u) )
  {
    v13 = 260LL;
    v14 = v24;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v13;
    }
    while ( v13 );
    if ( v13 )
    {
      v15 = &v24[260 - v13];
      if ( v13 != 0 )
      {
        v16 = 2147483646LL;
        v17 = (char *)((char *)L" " - (char *)v15);
        do
        {
          if ( !v16 )
            break;
          v18 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v15 = v18;
          --v16;
          ++v15;
          --v13;
        }
        while ( v13 );
      }
      v19 = v15 - 1;
      if ( v13 )
        v19 = v15;
      *v19 = 0;
      if ( v13 )
      {
        if ( (int)StringCchCatW(v24, 260LL, a4) >= 0 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.fMask = 512;
          pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
          pExecInfo.nShow = 1;
          pExecInfo.lpParameters = v24;
          ShellExecuteExW(&pExecInfo);
        }
      }
    }
  }
  return Error;
}
