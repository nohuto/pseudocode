/*
 * XREFs of SHIsCurrentThreadOnUserDesktop @ 0x18021B32C
 * Callers:
 *     _SCNGetWindow @ 0x180061324 (_SCNGetWindow.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18023B488 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

_BOOL8 SHIsCurrentThreadOnUserDesktop()
{
  BOOL v0; // ebx
  HWINSTA ProcessWindowStation; // rdi
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  WCHAR *v6; // rdi
  PVOID pvInfo; // [rsp+30h] [rbp-20h] BYREF
  PVOID hMem; // [rsp+38h] [rbp-18h] BYREF
  DWORD nLengthNeeded; // [rsp+40h] [rbp-10h] BYREF

  v0 = 0;
  ProcessWindowStation = GetProcessWindowStation();
  if ( ProcessWindowStation )
  {
    CurrentThreadId = GetCurrentThreadId();
    ThreadDesktop = GetThreadDesktop(CurrentThreadId);
    if ( ThreadDesktop )
    {
      nLengthNeeded = 0;
      GetUserObjectInformationW(ProcessWindowStation, 2, 0LL, 0, &nLengthNeeded);
      if ( nLengthNeeded )
      {
        if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v4, 64, nLengthNeeded, &pvInfo) >= 0 )
        {
          if ( GetUserObjectInformationW(ProcessWindowStation, 2, pvInfo, nLengthNeeded, &nLengthNeeded) )
          {
            nLengthNeeded = 0;
            GetUserObjectInformationW(ThreadDesktop, 2, 0LL, 0, &nLengthNeeded);
            if ( nLengthNeeded )
            {
              if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 64, nLengthNeeded, &hMem) >= 0 )
              {
                v6 = (WCHAR *)hMem;
                if ( GetUserObjectInformationW(ThreadDesktop, 2, hMem, nLengthNeeded, &nLengthNeeded)
                  && !StrCmpICW((LPCWSTR)pvInfo, L"WinSta0")
                  && StrCmpICW(v6, L"WinLogon") )
                {
                  v0 = StrCmpICW(v6, L"Screen-Saver") != 0;
                }
                LocalFree(v6);
              }
            }
          }
          LocalFree(pvInfo);
        }
      }
    }
  }
  return v0;
}
