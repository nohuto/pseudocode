/*
 * XREFs of ConsoleCallServerGeneric @ 0x180011668
 * Callers:
 *     GetConsoleInput @ 0x1800110E4 (GetConsoleInput.c)
 *     ConsoleCallServerWithBuffers @ 0x180011188 (ConsoleCallServerWithBuffers.c)
 *     ConsoleCallServer @ 0x1800113E4 (ConsoleCallServer.c)
 *     GetConsoleTitleInternal @ 0x180011484 (GetConsoleTitleInternal.c)
 *     SetConsoleMode @ 0x180011530 (SetConsoleMode.c)
 *     WriteConsoleW @ 0x1800115C0 (WriteConsoleW.c)
 *     ReadConsoleOutputInternal @ 0x18008C234 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x18008C4A4 (WriteConsoleOutputInternal.c)
 *     ReadConsoleInternal @ 0x1800FE2B8 (ReadConsoleInternal.c)
 *     WriteConsoleInternal @ 0x1800FE538 (WriteConsoleInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerGeneric(
        HANDLE FileHandle,
        __int64 a2,
        _DWORD *a3,
        int a4,
        int a5,
        _DWORD *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9)
{
  unsigned int v10; // r14d
  __int64 v11; // rcx
  unsigned int i; // edx
  char *v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  int v19; // eax
  __int64 v20; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-98h]
  unsigned int v24; // [rsp+6Ch] [rbp-94h]
  int v25; // [rsp+70h] [rbp-90h]
  _QWORD v26[2]; // [rsp+78h] [rbp-88h]
  char v27; // [rsp+88h] [rbp-78h] BYREF

  v10 = a7 + a9 + 2;
  if ( v10 > 0xA )
    return -1073741637;
  if ( (__int64)FileHandle <= 0 )
    return -1073741816;
  v26[0] = a3;
  *a3 = a4;
  v11 = 2LL * (a7 + 1);
  a3[1] = a5;
  v25 = a5 + 8;
  v26[v11] = a3 + 2;
  LODWORD(v26[v11]) = a5;
  v24 = a9 + 1;
  InputBuffer = a2;
  v23 = a7 + 1;
  if ( a7 )
  {
    v15 = &v27;
    v16 = a7;
    do
    {
      v17 = *a6;
      a6 += 4;
      *((_DWORD *)v15 - 2) = v17;
      *(_QWORD *)v15 = *((_QWORD *)a6 - 1);
      v15 += 16;
      --v16;
    }
    while ( v16 );
  }
  for ( i = 0; i < a9; v26[v20] = *((_QWORD *)a8 - 1) )
  {
    v19 = *a8;
    v20 = 2LL * (a7 + 2 + i);
    a8 += 4;
    ++i;
    LODWORD(v26[v20]) = v19;
  }
  return NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500016u,
           &InputBuffer,
           16 * (v10 + 1),
           0LL,
           0);
}
