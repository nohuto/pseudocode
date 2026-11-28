/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18002CC70
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x18002D040 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x18002D8B0 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800DA534 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@W7EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800EF870 (-Suspend@FileSystemInterruptSource@@W7EAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x1802094B0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800DA534 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  void *v3; // rcx
  HANDLE WaitableTimer; // rax
  int v6; // eax
  int v7; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF

  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( !*(_BYTE *)(a1 + 84) )
      {
        *(_BYTE *)(a1 + 84) = 1;
        WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 1u, 0x1F0003u);
        *(_QWORD *)(a1 + 88) = WaitableTimer;
        if ( WaitableTimer )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          DueTime.QuadPart = SystemTimeAsFileTime.dwLowDateTime
                           + 20000000LL
                           + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
          SetWaitableTimer(*(HANDLE *)(a1 + 88), &DueTime, 0, 0LL, 0LL, 0);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 64) = 0;
      *(_BYTE *)(a1 + 84) = 0;
      v3 = *(void **)(a1 + 88);
      if ( v3 )
      {
        CloseHandle(v3);
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 80);
    if ( (a2 & 1) != 0 )
    {
      if ( !v6 )
      {
        FileSystemInterruptSource::ResetSource(a1, 0LL);
        v6 = *(_DWORD *)(a1 + 80);
      }
      v7 = v6 + 1;
    }
    else
    {
      if ( !v6 )
        return 0LL;
      v7 = v6 - 1;
    }
    *(_DWORD *)(a1 + 80) = v7;
  }
  return 0LL;
}
