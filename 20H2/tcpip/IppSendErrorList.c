/*
 * XREFs of IppSendErrorList @ 0x1C0168A8C
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0080D70 (Ipv6pValidateNetBuffer.c)
 *     Ipv4pProcessOptions @ 0x1C018A810 (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C018CC60 (Ipv4pSendRedirect.c)
 *     Ipv6pProcessOptions @ 0x1C0196504 (Ipv6pProcessOptions.c)
 * Callees:
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorList(
        char a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        char a7)
{
  _QWORD *v8; // rbx
  __int64 result; // rax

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
