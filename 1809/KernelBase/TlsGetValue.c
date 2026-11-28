/*
 * XREFs of TlsGetValue @ 0x180094C90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
{
  LPVOID result; // rax

  if ( dwTlsIndex < 0x40 )
  {
    result = (LPVOID)__readgsqword(8 * dwTlsIndex + 5248);
    if ( !NtCurrentTeb()->LastErrorValue )
      return result;
LABEL_8:
    __writegsdword(0x68u, 0);
    return result;
  }
  if ( dwTlsIndex >= 0x440 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  result = NtCurrentTeb()->TlsExpansionSlots;
  if ( result )
    result = (LPVOID)*((_QWORD *)result + dwTlsIndex - 64);
  if ( NtCurrentTeb()->LastErrorValue )
    goto LABEL_8;
  return result;
}
