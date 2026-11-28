/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180038830
 * Callers:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180038830 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180038990 (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ?Suspend@FileSystemInterruptSource@@WBA@EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18011C100 (-Suspend@FileSystemInterruptSource@@WBA@EAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@WBI@EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18011C110 (-Suspend@FileSystemInterruptSource@@WBI@EAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x1802571AC (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x180258818 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x180258A40 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180038830 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180038B00 (-v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x180257D30 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x180258360 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  int v3; // eax
  int v4; // eax
  void *v6; // rcx
  HANDLE WaitableTimer; // rax
  int v8; // eax
  int refreshed; // eax
  int v10; // [rsp+20h] [rbp-38h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( !*(_BYTE *)(a1 + 116) )
      {
        *(_BYTE *)(a1 + 116) = 1;
        WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 1u, 0x1F0003u);
        *(_QWORD *)(a1 + 120) = WaitableTimer;
        if ( WaitableTimer )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          DueTime.QuadPart = SystemTimeAsFileTime.dwLowDateTime
                           + 20000000LL
                           + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
          SetWaitableTimer(*(HANDLE *)(a1 + 120), &DueTime, 0, 0LL, 0LL, 0);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 96) = 0;
      *(_BYTE *)(a1 + 116) = 0;
      v6 = *(void **)(a1 + 120);
      if ( v6 )
      {
        CloseHandle(v6);
        *(_QWORD *)(a1 + 120) = 0LL;
      }
      if ( ((*(_QWORD *)(a1 + 184) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || *(_DWORD *)(a1 + 160) == -1 )
      {
        if ( *(_BYTE *)(a1 + 164) )
        {
          refreshed = FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)(a1 + 24));
          if ( refreshed < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x151A,
              (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
              (const char *)(unsigned int)refreshed,
              v10);
          *(_BYTE *)(a1 + 164) = 0;
        }
      }
      else
      {
        v8 = FileSystemInterruptSource::OpenInterruptHandle((FileSystemInterruptSource *)(a1 + 24), 0);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1516,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)v8,
            v10);
      }
    }
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 112);
    if ( (a2 & 1) != 0 )
    {
      if ( !v3 )
      {
        FileSystemInterruptSource::v_CloseHandle((FileSystemInterruptSource *)(a1 - 8));
        FileSystemInterruptSource::Suspend(a1, 4LL);
        *(_DWORD *)(a1 + 64) = 0;
        v3 = *(_DWORD *)(a1 + 112);
      }
      v4 = v3 + 1;
    }
    else
    {
      if ( !v3 )
        return 0LL;
      v4 = v3 - 1;
    }
    *(_DWORD *)(a1 + 112) = v4;
  }
  return 0LL;
}
