/*
 * XREFs of sub_140057080 @ 0x140057080
 * Callers:
 *     <none>
 * Callees:
 *     sub_14002ECE4 @ 0x14002ECE4 (sub_14002ECE4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140079C20 @ 0x140079C20 (sub_140079C20.c)
 *     sub_14007A00C @ 0x14007A00C (sub_14007A00C.c)
 */

void __fastcall sub_140057080(PVOID a1)
{
  HANDLE TokenHandle; // [rsp+30h] [rbp-58h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-50h] BYREF
  _BYTE TokenInformation[16]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-38h]

  if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) >= 0 )
  {
    if ( NtQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) >= 0 && !v5 )
      __debugbreak();
    NtClose(TokenHandle);
  }
  if ( a1 )
  {
    NtSystemDebugControl(SysDbgGetUmBreakPid, 0LL, 0, &dword_1400AB2F4, 4u, 0LL);
    NtSystemDebugControl(SysDbgGetUmAttachPid, 0LL, 0, &dwProcessId, 4u, 0LL);
  }
  if ( dword_1400AB2F4 )
  {
    sub_14007A00C();
    dword_1400AB2F4 = 0;
  }
  if ( dwProcessId )
  {
    sub_140079C20();
    dwProcessId = 0;
  }
  sub_14002ECE4(0, 0);
}
