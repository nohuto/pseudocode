/*
 * XREFs of TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C00F3D60
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    v3 = (__int64)(a1 - 64);
    a1 = (_QWORD *)*a1;
    *v2 = 0LL;
    result = TcpCreateAndConnectTcbRateLimitComplete(v3);
  }
  while ( a1 );
  return result;
}
