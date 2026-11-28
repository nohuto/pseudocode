/*
 * XREFs of IppSendErrorList @ 0x1C0187328
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C008C760 (Ipv6pValidateNetBuffer.c)
 *     Ipv4pProcessOptions @ 0x1C00D063C (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C01A2E80 (Ipv4pSendRedirect.c)
 * Callees:
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 */

void __fastcall IppSendErrorList(char a1, __int64 a2, _QWORD *a3, unsigned __int8 a4, unsigned __int8 a5, int a6)
{
  _QWORD *v7; // rbx

  if ( a3 )
  {
    v7 = a3;
    do
    {
      IppSendError(a1, a2, (__int64)v7, a4, a5, a6, 0);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
}
