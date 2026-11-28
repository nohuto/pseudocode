/*
 * XREFs of OpenCommPort @ 0x1800FA550
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x180016F60 (RtlStringCchPrintfW.c)
 *     CreateFileW @ 0x18002D560 (CreateFileW.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     BasepRunningInAppContainer @ 0x180074BFC (BasepRunningInAppContainer.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     IsBrokeredOpenCommPortPresent @ 0x18008C9F8 (IsBrokeredOpenCommPortPresent.c)
 */

HANDLE __stdcall OpenCommPort(ULONG uPortNumber, DWORD dwDesiredAccess, DWORD dwFlagsAndAttributes)
{
  NTSTATUS v6; // eax
  HANDLE FileW; // rax
  void *v9; // rbx
  int v10; // [rsp+40h] [rbp-58h] BYREF
  WCHAR FileName[20]; // [rsp+48h] [rbp-50h] BYREF

  v10 = 0;
  v6 = RtlStringCchPrintfW(FileName, 18LL, L"\\\\.\\COM%u", uPortNumber);
  if ( (v6 & 0xC0000000) == 0xC0000000 || (v6 = BasepRunningInAppContainer(&v10), (v6 & 0xC0000000) == 0xC0000000) )
  {
    BaseSetLastNTError(v6);
    return (HANDLE)-1LL;
  }
  else
  {
    FileW = CreateFileW(FileName, dwDesiredAccess, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v9 = FileW;
    if ( v10 && FileW == (HANDLE)-1LL && GetLastError() == 5 )
    {
      if ( IsBrokeredOpenCommPortPresent() )
        return (HANDLE)BrokeredOpenCommPort(uPortNumber, dwDesiredAccess, dwFlagsAndAttributes);
    }
    return v9;
  }
}
