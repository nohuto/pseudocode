/*
 * XREFs of sub_18021C2DC @ 0x18021C2DC
 * Callers:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 sub_18021C2DC()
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
        if ( (int)sub_1800B1060(v4, 64, nLengthNeeded, &pvInfo) >= 0 )
        {
          if ( GetUserObjectInformationW(ProcessWindowStation, 2, pvInfo, nLengthNeeded, &nLengthNeeded) )
          {
            nLengthNeeded = 0;
            GetUserObjectInformationW(ThreadDesktop, 2, 0LL, 0, &nLengthNeeded);
            if ( nLengthNeeded )
            {
              if ( (int)sub_1800B1060(v5, 64, nLengthNeeded, &hMem) >= 0 )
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
