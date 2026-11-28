/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x18008DAB0
 * Callers:
 *     AcquireStateLock @ 0x18008DA40 (AcquireStateLock.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18010259C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     CreateFileW @ 0x180035F80 (CreateFileW.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     SleepEx @ 0x18004B3B0 (SleepEx.c)
 */

__int64 __fastcall StateLock::Acquire(StateLock *this, int a2, unsigned int a3)
{
  unsigned __int64 v4; // rbp
  DWORD v6; // r15d
  DWORD v7; // r14d
  __int64 v8; // r12
  char *FileW; // rax
  char *v10; // rdi
  DWORD LastError; // eax
  char *v13; // rcx
  const char *dwFlagsAndAttributes; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)0x800700D4LL);
    return 2147942612LL;
  }
  v6 = (a2 & 1) << 26;
  v7 = 0;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  do
  {
    if ( v7 )
      SleepEx(v7, 0);
    else
      v7 = 500;
    FileW = (char *)CreateFileW(*(LPCWSTR *)this, 0x40000000u, 0, 0LL, 3u, v6, 0LL);
    v10 = FileW;
    if ( FileW != (char *)-1LL )
    {
      v13 = (char *)*((_QWORD *)this + 1);
      if ( v13 != FileW )
      {
        if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v13);
        *((_QWORD *)this + 1) = v10;
      }
      return 0LL;
    }
    LastError = GetLastError();
    if ( LastError - 2 > 1 )
    {
      if ( LastError == 32 )
        continue;
      if ( LastError )
      {
        LODWORD(v15) = v4;
        LODWORD(dwFlagsAndAttributes) = a2;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)0xA7,
                 (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
                 (const char *)LastError,
                 (unsigned int)"CreateFileW %u timeout %u",
                 dwFlagsAndAttributes,
                 v15);
      }
      return 0LL;
    }
    if ( (a2 & 2) != 0 )
      return 2147942402LL;
  }
  while ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                             * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                           - v8) < v4 );
  LODWORD(v15) = v4;
  LODWORD(dwFlagsAndAttributes) = a2;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0xAE,
           (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
           (const char *)0x5B4,
           (unsigned int)"Flags %u timeout %u",
           dwFlagsAndAttributes,
           v15);
}
