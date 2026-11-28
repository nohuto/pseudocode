/*
 * XREFs of ?GetElevatedLuidIfExists@@YAKPEAXPEAU_LUID@@@Z @ 0x14004219C
 * Callers:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x1400439CC (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 */

__int64 __fastcall GetElevatedLuidIfExists(HANDLE TokenHandle, struct _LUID *a2)
{
  ULONG v4; // edi
  int v5; // eax
  ULONG LastError; // eax
  struct _LUID v7; // rax
  __int64 v8; // rcx
  DWORD v10; // [rsp+30h] [rbp-68h] BYREF
  HANDLE TokenInformation; // [rsp+38h] [rbp-60h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-50h] BYREF
  struct _LUID v14; // [rsp+50h] [rbp-48h]

  v4 = 0;
  TokenInformation = 0LL;
  memset_0(v13, 0, 0x38uLL);
  v10 = 0;
  v5 = NtQueryInformationToken(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength);
  if ( v5 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v5);
LABEL_8:
    v4 = LastError;
    goto LABEL_9;
  }
  if ( !GetTokenInformation(TokenInformation, TokenStatistics, v13, 0x38u, &v10) )
  {
    LastError = GetLastError();
    goto LABEL_8;
  }
  v7 = v14;
  v8 = 2LL;
  do
  {
    *a2 = v7;
    --v8;
  }
  while ( v8 );
LABEL_9:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  return v4;
}
