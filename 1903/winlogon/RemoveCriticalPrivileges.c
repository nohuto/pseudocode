/*
 * XREFs of RemoveCriticalPrivileges @ 0x14002FA00
 * Callers:
 *     ?CreateLessPrivilegedToken@CGlobalStore@@QEAAKXZ @ 0x14002F9DC (-CreateLessPrivilegedToken@CGlobalStore@@QEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 */

__int64 __fastcall RemoveCriticalPrivileges(HANDLE *a1)
{
  NTSTATUS v2; // ebx
  NTSTATUS v3; // eax
  HANDLE Handle; // [rsp+40h] [rbp-71h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-69h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+58h] [rbp-59h] BYREF
  __int64 v8; // [rsp+68h] [rbp-49h]
  int v9; // [rsp+70h] [rbp-41h]
  __int64 v10; // [rsp+74h] [rbp-3Dh]
  int v11; // [rsp+7Ch] [rbp-35h]
  __int64 v12; // [rsp+80h] [rbp-31h]
  int v13; // [rsp+88h] [rbp-29h]
  __int64 v14; // [rsp+8Ch] [rbp-25h]
  int v15; // [rsp+94h] [rbp-1Dh]
  __int64 v16; // [rsp+98h] [rbp-19h]
  int v17; // [rsp+A0h] [rbp-11h]
  __int64 v18; // [rsp+A4h] [rbp-Dh]
  int v19; // [rsp+ACh] [rbp-5h]
  __int64 v20; // [rsp+B0h] [rbp-1h]
  int v21; // [rsp+B8h] [rbp+7h]
  __int64 v22; // [rsp+BCh] [rbp+Bh]
  int v23; // [rsp+C4h] [rbp+13h]
  __int64 v24; // [rsp+C8h] [rbp+17h]
  int v25; // [rsp+D0h] [rbp+1Fh]
  __int64 v26; // [rsp+D4h] [rbp+23h]
  int v27; // [rsp+DCh] [rbp+2Bh]
  __int64 v28; // [rsp+E0h] [rbp+2Fh]
  int v29; // [rsp+E8h] [rbp+37h]
  __int64 v30; // [rsp+ECh] [rbp+3Bh]
  int v31; // [rsp+F4h] [rbp+43h]

  v2 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, &TokenHandle);
  if ( v2 >= 0 )
  {
    v2 = NtDuplicateToken(TokenHandle, 0x2Fu, 0LL, 0, TokenPrimary, &Handle);
    if ( v2 >= 0 )
    {
      NewState.Privileges[0].Luid = (LUID)28LL;
      v8 = 7LL;
      v10 = 10LL;
      v12 = 17LL;
      v14 = 18LL;
      v16 = 8LL;
      v18 = 9LL;
      v20 = 25LL;
      v22 = 3LL;
      v24 = 5LL;
      v26 = 31LL;
      v28 = 32LL;
      NewState.Privileges[0].Attributes = 4;
      v9 = 4;
      v11 = 4;
      v13 = 4;
      v15 = 4;
      v17 = 4;
      v19 = 4;
      v21 = 4;
      v23 = 4;
      v25 = 4;
      v27 = 4;
      v29 = 4;
      v31 = 4;
      v30 = 36LL;
      NewState.PrivilegeCount = 13;
      v3 = NtAdjustPrivilegesToken(Handle, 0, &NewState, 0xA0u, 0LL, 0LL);
      v2 = v3;
      if ( v3 < 0 )
      {
        NtClose(Handle);
      }
      else
      {
        *a1 = Handle;
        if ( v3 == 262 )
          v2 = 0;
      }
    }
    NtClose(TokenHandle);
  }
  return (unsigned int)v2;
}
