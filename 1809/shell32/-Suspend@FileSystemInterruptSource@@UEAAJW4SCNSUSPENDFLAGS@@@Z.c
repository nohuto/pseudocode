/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800ADC50
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180036080 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800ADD68 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x1800ADDA8 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 *     ?Suspend@FileSystemInterruptSource@@W7EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1801259A0 (-Suspend@FileSystemInterruptSource@@W7EAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x180250D70 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800ADD68 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  int v3; // eax
  int v4; // eax
  void *v6; // rcx
  HANDLE WaitableTimer; // rax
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
      v6 = *(void **)(a1 + 88);
      if ( v6 )
      {
        CloseHandle(v6);
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 80);
    if ( (a2 & 1) != 0 )
    {
      if ( !v3 )
      {
        FileSystemInterruptSource::ResetSource(a1, 0LL);
        v3 = *(_DWORD *)(a1 + 80);
      }
      v4 = v3 + 1;
    }
    else
    {
      if ( !v3 )
        return 0LL;
      v4 = v3 - 1;
    }
    *(_DWORD *)(a1 + 80) = v4;
  }
  return 0LL;
}
