/*
 * XREFs of IppSendErrorList @ 0x1C0188B90
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0039CF0 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pProcessOptions @ 0x1C00B9F28 (Ipv6pProcessOptions.c)
 *     Ipv4pProcessOptions @ 0x1C01A2CE0 (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C01A49D0 (Ipv4pSendRedirect.c)
 * Callees:
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 */

char __fastcall IppSendErrorList(char a1, char *a2, _QWORD *a3, char a4, char a5, int a6, char a7)
{
  _QWORD *v8; // rbx
  char result; // al

  if ( a3 )
  {
    v8 = a3;
    do
    {
      result = IppSendError(a1, a2, (__int64)v8, a4, a5, a6, a7);
      v8 = (_QWORD *)*v8;
    }
    while ( v8 );
  }
  return result;
}
