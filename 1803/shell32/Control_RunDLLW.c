/*
 * XREFs of Control_RunDLLW @ 0x1801CA3C0
 * Callers:
 *     Control_RunDLL @ 0x1801CA300 (Control_RunDLL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800C9260 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x1801C8FCC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 */

int __fastcall Control_RunDLLW(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  WCHAR *v5; // rax
  WCHAR *v6; // rax
  __int64 v7; // rcx
  WCHAR *v8; // r9
  __int64 v9; // rax
  char *v10; // rdx
  WCHAR v11; // r8
  PVOID OldValue; // [rsp+50h] [rbp-4B8h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-4B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-498h] BYREF
  WCHAR Buffer[520]; // [rsp+E0h] [rbp-428h] BYREF

  LODWORD(v5) = CPL_SwitchToOrLaunch(a1, a2, a3, a4, 7);
  if ( !(_DWORD)v5 )
  {
    LODWORD(v5) = IsOS_OS_WOW6432();
    if ( (_DWORD)v5 )
    {
      LODWORD(v5) = GetSystemDirectoryW(Buffer, 0x208u);
      if ( (_DWORD)v5 )
      {
        v6 = Buffer;
        v7 = 520LL;
        do
        {
          if ( !*v6 )
            break;
          ++v6;
          --v7;
        }
        while ( v7 );
        v5 = (WCHAR *)(520 - v7);
        if ( v7 )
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
              --v7;
            }
            while ( v7 );
          }
          v5 = v8 - 1;
          if ( v7 )
            v5 = v8;
          *v5 = 0;
          if ( v7 )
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
