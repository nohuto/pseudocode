/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x180108E60
 * Callers:
 *     BaseSetDnsName @ 0x18010C218 (BaseSetDnsName.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180010228 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  signed __int64 v4; // r9
  WCHAR *v5; // rdx
  __int64 v7; // rax
  WCHAR v8; // cx
  __int64 v9; // r9
  WCHAR *v10; // rax
  BOOL v11; // edi
  NTSTATUS v12; // ebx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdx
  WCHAR SrcStr[16]; // [rsp+50h] [rbp-78h] BYREF
  WCHAR DestStr[16]; // [rsp+70h] [rbp-58h] BYREF

  v4 = (char *)Hostname - (char *)SrcStr;
  v5 = SrcStr;
  v7 = 16LL;
  while ( --v7 )
  {
    v8 = *(WCHAR *)((char *)v5 + v4);
    if ( !v8 )
      break;
    *v5++ = v8;
  }
  *v5 = 0;
  v9 = 16LL;
  v10 = SrcStr;
  v11 = 1;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  v12 = v9 == 0 ? 0xC000000D : 0;
  v13 = (16 - v9) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64) & -(__int64)(v9 != 0);
  if ( !v9 )
    goto LABEL_16;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v12 = RtlStringCchCopyW((char *)SrcStr, 16LL, (char *)DestStr);
  if ( v12 >= 0 )
  {
    v14 = *nSize;
    if ( v14 < v13 )
    {
      BaseSetLastNTError(-2147483643);
      v11 = 0;
    }
    else
    {
      RtlStringCchCopyW((char *)ComputerName, v14, (char *)SrcStr);
    }
    *nSize = v13;
  }
  else
  {
LABEL_16:
    BaseSetLastNTError(v12);
    return 0;
  }
  return v11;
}
