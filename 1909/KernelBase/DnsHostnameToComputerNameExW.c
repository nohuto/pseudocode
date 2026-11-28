/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x1800FE110
 * Callers:
 *     BaseSetDnsName @ 0x180101360 (BaseSetDnsName.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800284D8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  signed __int64 v3; // r10
  WCHAR *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rax
  WCHAR v9; // cx
  WCHAR *v10; // rax
  NTSTATUS v11; // ebx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  BOOL v14; // edi
  __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdx
  WCHAR SrcStr[16]; // [rsp+50h] [rbp-78h] BYREF
  WCHAR DestStr[16]; // [rsp+70h] [rbp-58h] BYREF

  v3 = (char *)Hostname - (char *)SrcStr;
  v6 = SrcStr;
  v7 = 16LL;
  do
  {
    v8 = v7 - 1;
    if ( v7 == 1 )
      break;
    v9 = *(WCHAR *)((char *)v6 + v3);
    if ( !v9 )
      break;
    *v6 = v9;
    --v7;
    ++v6;
  }
  while ( v8 );
  v10 = v6 - 1;
  if ( v7 )
    v10 = v6;
  *v10 = 0;
  v11 = v7 == 0 ? 0x80000005 : 0;
  if ( !v7 )
    goto LABEL_22;
  v12 = 16LL;
  v13 = SrcStr;
  v14 = 1;
  do
  {
    if ( !*v13 )
      break;
    ++v13;
    --v12;
  }
  while ( v12 );
  v11 = v12 == 0 ? 0xC000000D : 0;
  v15 = v12 ? 16 - v12 : 0LL;
  v16 = v15 & -(__int64)(v12 != 0);
  if ( !v12 )
    goto LABEL_22;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v11 = RtlStringCchCopyW((char *)SrcStr, 16LL, (char *)DestStr);
  if ( v11 >= 0 )
  {
    v17 = *nSize;
    if ( v17 < v16 )
    {
      BaseSetLastNTError(-2147483643);
      v14 = 0;
    }
    else
    {
      RtlStringCchCopyW((char *)ComputerName, v17, (char *)SrcStr);
    }
    *nSize = v16;
  }
  else
  {
LABEL_22:
    BaseSetLastNTError(v11);
    return 0;
  }
  return v14;
}
