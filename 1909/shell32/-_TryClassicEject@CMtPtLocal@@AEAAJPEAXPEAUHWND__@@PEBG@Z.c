/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1803209D8
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031CE50 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18003D964 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F3C18 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall CMtPtLocal::_TryClassicEject(CMtPtLocal *this, void *a2, HWND a3, char *a4)
{
  char v8; // di
  signed int Error; // ebx
  HINSTANCE v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  __int64 v14; // rax
  unsigned __int16 *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  char *v18; // rax
  unsigned __int16 v19; // r8
  unsigned __int16 *v20; // rax
  HMODULE hLibModule; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE InBuffer[4]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int16 v26[264]; // [rsp+D0h] [rbp-30h] BYREF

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
            Error = 0;
            v8 = 0;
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
      }
      else
      {
        v8 = 0;
      }
      if ( !v8 )
      {
        if ( Error < 0 )
          return (unsigned int)Error;
        break;
      }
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
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
    && !SHRegGetStringEx(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
          0LL,
          2u,
          v26,
          0x104u) )
  {
    v12 = 260LL;
    v13 = v26;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = v12 ? 260 - v12 : 0LL;
    if ( v12 )
    {
      v15 = &v26[v14];
      v16 = 260 - v14;
      if ( v14 != 260 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L" " - (char *)v15);
        do
        {
          if ( !v17 )
            break;
          v19 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v15 = v19;
          --v17;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 1;
      if ( v16 )
        v20 = v15;
      *v20 = 0;
      if ( v16 && (int)StringCchCatW(v26, 260LL, a4) >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
        pExecInfo.nShow = 1;
        pExecInfo.lpParameters = v26;
        ShellExecuteExW(&pExecInfo);
      }
    }
  }
  return (unsigned int)Error;
}
