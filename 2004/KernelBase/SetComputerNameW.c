/*
 * XREFs of SetComputerNameW @ 0x180109240
 * Callers:
 *     SetComputerNameA @ 0x180109000 (SetComputerNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18010C41C (BaseSetNameInReg.c)
 */

BOOL __stdcall SetComputerNameW(LPCWSTR lpComputerName)
{
  __int64 v1; // rdi
  NTSTATUS v3; // eax
  ULONG v4; // ecx
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp+10h] BYREF

  v1 = -1LL;
  do
    ++v1;
  while ( lpComputerName[v1] );
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)lpComputerName, 2 * v1) < 0
    || BytesInMultiByteString - 1 > 0xE
    || wcscspn(lpComputerName, asc_180260810) < (unsigned int)v1
    || *lpComputerName == 32
    || lpComputerName[(unsigned int)(v1 - 1)] == 32 )
  {
    v4 = 87;
    goto LABEL_14;
  }
  v3 = BaseSetNameInReg(
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         lpComputerName);
  if ( v3 == -1073741772 )
  {
    v4 = 31;
LABEL_14:
    RtlSetLastWin32Error(v4);
    return 0;
  }
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
