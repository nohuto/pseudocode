/*
 * XREFs of ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x180068D68
 * Callers:
 *     ?RestrictHKCUForElevatedProcess@@YA_NXZ @ 0x180068D3C (-RestrictHKCUForElevatedProcess@@YA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180068E60 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     LUAIsElevatedTokenEx @ 0x180068E98 (LUAIsElevatedTokenEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801EFD54 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetProcessElevationStates(enum LuaElevationStates *a1)
{
  unsigned int v1; // edi
  HANDLE CurrentProcess; // rax
  const char *v4; // r9
  int v5; // eax
  unsigned int LastError; // eax
  int TokenInformationLength; // [rsp+20h] [rbp-40h]
  int v9; // [rsp+30h] [rbp-30h]
  int v10; // [rsp+34h] [rbp-2Ch]
  int v11; // [rsp+38h] [rbp-28h]
  ULONG v12; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = 0;
  *(_DWORD *)a1 = 0;
  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x167D,
                  (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                  v4);
LABEL_18:
    v1 = LastError;
    goto LABEL_13;
  }
  v5 = LUAIsElevatedTokenEx(TokenHandle, (ULONG)&v12, (__int64)&v13);
  if ( v5 < 0 )
  {
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0x1685,
                  (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                  (const char *)(unsigned int)v5,
                  TokenInformationLength);
    goto LABEL_18;
  }
  if ( v9 )
    *(_DWORD *)a1 |= 1u;
  if ( v10 )
    *(_DWORD *)a1 |= 2u;
  if ( v11 )
    *(_DWORD *)a1 |= 4u;
  if ( v12 )
    *(_DWORD *)a1 |= 8u;
  if ( (_DWORD)v13 )
    *(_DWORD *)a1 |= 0x10u;
LABEL_13:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v1;
}
