/*
 * XREFs of ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x180095FB0
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180040CD0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     LUAIsElevatedTokenEx @ 0x18009608C (LUAIsElevatedTokenEx.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A6BBC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x162F,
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
                  (void *)0x1637,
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
