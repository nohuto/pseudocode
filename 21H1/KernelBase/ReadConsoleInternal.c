/*
 * XREFs of ReadConsoleInternal @ 0x1800FE258
 * Callers:
 *     ReadConsoleA @ 0x1800FE210 (ReadConsoleA.c)
 *     ReadConsoleW @ 0x1800FE450 (ReadConsoleW.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x1800115A8 (ConsoleCallServerGeneric.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall ReadConsoleInternal(HANDLE FileHandle, __int64 a2, unsigned int a3, int *a4, _DWORD *a5, char a6)
{
  _DWORD *v10; // rbx
  unsigned __int16 v11; // di
  int v12; // ecx
  int v13; // edx
  unsigned int v14; // edx
  NTSTATUS v16; // ecx
  unsigned int v17; // eax
  int v18; // [rsp+50h] [rbp-F8h] BYREF
  char v19; // [rsp+58h] [rbp-F0h]
  char v20; // [rsp+59h] [rbp-EFh]
  unsigned __int16 v21; // [rsp+5Ah] [rbp-EEh]
  __int64 v22; // [rsp+5Ch] [rbp-ECh]
  int v23; // [rsp+64h] [rbp-E4h]
  int v24; // [rsp+68h] [rbp-E0h]
  __int64 v25[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v26[2]; // [rsp+80h] [rbp-C8h] BYREF
  int v27; // [rsp+90h] [rbp-B8h]
  __int64 v28; // [rsp+98h] [rbp-B0h]
  __int64 v29; // [rsp+A0h] [rbp-A8h]
  _BYTE v30[80]; // [rsp+B0h] [rbp-98h] BYREF

  v10 = a5;
  v20 = 0;
  v19 = a6;
  if ( ExeNameInitialized )
  {
    RtlAcquireSRWLockShared(&ExeNameLock);
    v11 = ExeNameLength;
    if ( (unsigned __int16)ExeNameLength >= 0x28u )
      v11 = 40;
    memcpy_0(v30, &ExeNameBuffer, 2LL * v11);
    RtlReleaseSRWLockShared(&ExeNameLock);
  }
  else
  {
    v11 = 0;
  }
  v21 = v11;
  v12 = 2 * a3;
  if ( !a6 )
    v12 = a3;
  v24 = v12;
  v13 = 0;
  v22 = 0LL;
  v23 = 0;
  if ( a6 && a5 && *a5 == 16 )
  {
    v14 = a5[1];
    if ( v14 > a3 )
      return 3221225485LL;
    v13 = 2 * v14;
    LODWORD(v22) = v13;
    HIDWORD(v22) = a5[2];
  }
  else
  {
    v10 = 0LL;
    v29 = 0LL;
  }
  v26[1] = (__int64)v30;
  LODWORD(v26[0]) = 2 * v11;
  v28 = a2;
  v27 = v13;
  v25[1] = a2;
  LODWORD(v25[0]) = v12;
  v16 = ConsoleCallServerGeneric(FileHandle, 0LL, &v18, 16777221, 20, v26, 2u, v25, 1u);
  if ( v16 >= 0 )
  {
    v17 = v24;
    *a4 = v24;
    if ( a6 )
    {
      *a4 = v17 >> 1;
      if ( v10 )
        v10[3] = v23;
    }
  }
  if ( v16 == 257 || v16 == -1073741536 )
  {
    NtYieldExecution();
    return (unsigned int)-1073741536;
  }
  return (unsigned int)v16;
}
