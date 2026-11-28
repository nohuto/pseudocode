/*
 * XREFs of Control_RunDLLW @ 0x1802129B0
 * Callers:
 *     Control_RunDLL @ 0x1802128D0 (Control_RunDLL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180050034 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18011AB60 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

int __fastcall Control_RunDLLW(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  WCHAR *v5; // rax
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // r9
  __int64 v9; // rax
  char *v10; // rdx
  WCHAR v11; // r8
  PVOID OldValue; // [rsp+50h] [rbp-4B8h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-4B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-498h] BYREF
  WCHAR Buffer[520]; // [rsp+E0h] [rbp-428h] BYREF

  LODWORD(v5) = CPL_SwitchToOrLaunch(a1, a2, a3, a4, 7, 0LL, 0LL);
  if ( !(_DWORD)v5 )
  {
    LODWORD(v5) = IsOS_OS_WOW6432();
    if ( (_DWORD)v5 )
    {
      LODWORD(v5) = GetSystemDirectoryW(Buffer, 0x208u);
      if ( (_DWORD)v5 )
      {
        v6 = 520LL;
        v7 = Buffer;
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
        v5 = (WCHAR *)(520 - v6);
        if ( v6 )
        {
          v8 = &Buffer[(_QWORD)v5];
          if ( v5 != (WCHAR *)520 )
          {
            v9 = 2147483646LL;
            v10 = (char *)((char *)L"\\RunDll32.exe Shell32.dll,Control_RunDLL " - (char *)v8);
            do
            {
              if ( !v9 )
                break;
              v11 = *(WCHAR *)((char *)v8 + (_QWORD)v10);
              if ( !v11 )
                break;
              *v8 = v11;
              --v9;
              ++v8;
              --v6;
            }
            while ( v6 );
          }
          v5 = v8 - 1;
          if ( v6 )
            v5 = v8;
          *v5 = 0;
          if ( v6 )
          {
            LODWORD(v5) = StringCchCatW(Buffer, 520LL, (char *)a3);
            if ( (int)v5 >= 0 )
            {
              LODWORD(v5) = Wow64DisableWow64FsRedirection(&OldValue);
              if ( (_DWORD)v5 )
              {
                memset_0(&StartupInfo, 0, sizeof(StartupInfo));
                StartupInfo.cb = 104;
                if ( CreateProcessW(0LL, Buffer, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
                {
                  WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
                  CloseHandle(ProcessInformation.hThread);
                  CloseHandle(ProcessInformation.hProcess);
                }
                LODWORD(v5) = Wow64RevertWow64FsRedirection(OldValue);
              }
            }
          }
        }
      }
    }
  }
  return (int)v5;
}
