/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x180100930
 * Callers:
 *     BaseSetDnsName @ 0x1801035A0 (BaseSetDnsName.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x1800112F4 (RtlStringCchCopyW.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     RtlStringCchCopyNW @ 0x180100A7C (RtlStringCchCopyNW.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  NTSTATUS v5; // ebx
  __int64 v6; // rcx
  WCHAR *v7; // rax
  BOOL v8; // edi
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  WCHAR SrcStr[16]; // [rsp+50h] [rbp-88h] BYREF
  WCHAR DestStr[16]; // [rsp+70h] [rbp-68h] BYREF

  v5 = RtlStringCchCopyNW(SrcStr, 16LL, Hostname, 15LL);
  if ( v5 < 0 )
    goto LABEL_16;
  v6 = 16LL;
  v7 = SrcStr;
  v8 = 1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v5 = v6 == 0 ? 0xC000000D : 0;
  v9 = v6 ? 16 - v6 : 0LL;
  v10 = v9 & -(__int64)(v6 != 0);
  if ( !v6 )
    goto LABEL_16;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v5 = RtlStringCchCopyW(SrcStr, 16LL, (__int64)DestStr);
  if ( v5 >= 0 )
  {
    v11 = *nSize;
    if ( v11 < v10 )
    {
      BaseSetLastNTError(-2147483643);
      v8 = 0;
    }
    else
    {
      RtlStringCchCopyW(ComputerName, v11, (__int64)SrcStr);
    }
    *nSize = v10;
  }
  else
  {
LABEL_16:
    BaseSetLastNTError(v5);
    return 0;
  }
  return v8;
}
