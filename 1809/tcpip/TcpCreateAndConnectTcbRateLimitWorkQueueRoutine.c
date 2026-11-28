/*
 * XREFs of TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C01384E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rax
  unsigned int *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    v3 = (unsigned int *)(a1 - 73);
    a1 = (_QWORD *)*a1;
    *v2 = 0LL;
    result = TcpCreateAndConnectTcbRateLimitComplete(v3);
  }
  while ( a1 );
  return result;
}
