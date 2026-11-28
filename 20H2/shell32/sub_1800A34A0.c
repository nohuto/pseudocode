/*
 * XREFs of sub_1800A34A0 @ 0x1800A34A0
 * Callers:
 *     sub_1800A2A8C @ 0x1800A2A8C (sub_1800A2A8C.c)
 *     sub_180130A80 @ 0x180130A80 (sub_180130A80.c)
 *     sub_180130A90 @ 0x180130A90 (sub_180130A90.c)
 *     sub_18027E7A0 @ 0x18027E7A0 (sub_18027E7A0.c)
 *     sub_1802800B8 @ 0x1802800B8 (sub_1802800B8.c)
 *     sub_180280410 @ 0x180280410 (sub_180280410.c)
 * Callees:
 *     sub_180046350 @ 0x180046350 (sub_180046350.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18027FB60 @ 0x18027FB60 (sub_18027FB60.c)
 *     sub_1802800B8 @ 0x1802800B8 (sub_1802800B8.c)
 */

__int64 __fastcall sub_1800A34A0(__int64 a1, char a2)
{
  HANDLE WaitableTimer; // rax
  void *v4; // rcx
  int v6; // eax
  int v7; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (a2 & 4) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 112);
    if ( (a2 & 1) != 0 )
    {
      if ( !v6 )
      {
        sub_1802800B8(a1 - 8, 0LL);
        v6 = *(_DWORD *)(a1 + 112);
      }
      v7 = v6 + 1;
    }
    else
    {
      if ( !v6 )
        return 0LL;
      v7 = v6 - 1;
    }
    *(_DWORD *)(a1 + 112) = v7;
    return 0LL;
  }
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
    v4 = *(void **)(a1 + 120);
    *(_BYTE *)(a1 + 116) = 0;
    if ( v4 )
    {
      CloseHandle(v4);
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    if ( ((*(_QWORD *)(a1 + 184) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || *(_DWORD *)(a1 + 160) == -1 )
    {
      if ( *(_BYTE *)(a1 + 164) )
      {
        if ( (int)sub_18027FB60(a1 + 24) < 0 )
          sub_1801E13B8(
            retaddr,
            5434LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
        *(_BYTE *)(a1 + 164) = 0;
      }
    }
    else
    {
      sub_180046350(a1 + 24, 0);
    }
  }
  return 0LL;
}
