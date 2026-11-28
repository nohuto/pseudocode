/*
 * XREFs of NetioEtwTraceNblChainOobInfo @ 0x1C00D29C0
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C0042EB0 (FlpSendPacketsHelper.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x1C018B850 (NetioEtwTraceNblOobInfo.c)
 */

char __fastcall NetioEtwTraceNblChainOobInfo(_QWORD *a1, __int64 a2)
{
  char result; // al
  char v3; // di
  _QWORD *v4; // rbx

  result = byte_1C020AC98;
  v3 = a2;
  v4 = a1;
  if ( byte_1C020AC98 < 0 && a1 )
  {
    do
    {
      LOBYTE(a2) = v3;
      result = NetioEtwTraceNblOobInfo(v4, a2);
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
  }
  return result;
}
