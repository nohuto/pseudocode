/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x18000745C
 * Callers:
 *     AcquireStateLock @ 0x180006770 (AcquireStateLock.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000738C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateFileW @ 0x18002D560 (CreateFileW.c)
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     SleepEx @ 0x18004FB80 (SleepEx.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateLock::Acquire(StateLock *this, char a2, unsigned int a3)
{
  unsigned __int64 v4; // r15
  DWORD dwFlagsAndAttributes; // r14d
  DWORD v7; // esi
  __int64 v8; // r12
  char *FileW; // rax
  char *v10; // rdi
  DWORD LastError; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  char *v15; // rcx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-48h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)0x800700D4LL,
      dwCreationDisposition);
    return 2147942612LL;
  }
  dwFlagsAndAttributes = (a2 & 1) << 26;
  v7 = 0;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  while ( 1 )
  {
    if ( v7 )
      SleepEx(v7, 0);
    else
      v7 = 500;
    FileW = (char *)CreateFileW(*(LPCWSTR *)this, 0x40000000u, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v10 = FileW;
    if ( FileW != (char *)-1LL )
    {
      v15 = (char *)*((_QWORD *)this + 1);
      if ( v15 != FileW )
      {
        if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v15);
        *((_QWORD *)this + 1) = v10;
      }
      return 0LL;
    }
    LastError = GetLastError();
    if ( LastError - 2 <= 1 )
    {
      if ( (a2 & 2) != 0 )
        return 2147942402LL;
      goto LABEL_14;
    }
    if ( LastError != 32 )
      break;
LABEL_14:
    if ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                          - v8) >= v4 )
    {
      v13 = 1460LL;
      v14 = 173LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v14,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
               (const char *)v13,
               dwCreationDispositiona);
    }
  }
  if ( LastError )
  {
    v13 = LastError;
    v14 = 166LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
             (const char *)v13,
             dwCreationDispositiona);
  }
  return 0LL;
}
