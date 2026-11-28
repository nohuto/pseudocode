/*
 * XREFs of GetProcessShutdownParameters @ 0x1800FCF30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall GetProcessShutdownParameters(LPDWORD lpdwLevel, LPDWORD lpdwFlags)
{
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-1C8h] BYREF
  NTSTATUS v6; // [rsp+54h] [rbp-194h]
  DWORD v7; // [rsp+60h] [rbp-188h]
  DWORD v8; // [rsp+64h] [rbp-184h]

  CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1000D, 8u);
  if ( v6 >= 0 )
  {
    *lpdwLevel = v7;
    *lpdwFlags = v8;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v6);
    return 0;
  }
}
