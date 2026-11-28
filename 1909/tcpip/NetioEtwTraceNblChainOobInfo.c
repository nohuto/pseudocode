/*
 * XREFs of NetioEtwTraceNblChainOobInfo @ 0x1C00D5310
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C00684F0 (FlpSendPacketsHelper.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x1C018B240 (NetioEtwTraceNblOobInfo.c)
 */

char __fastcall NetioEtwTraceNblChainOobInfo(_QWORD *a1, __int64 a2)
{
  char result; // al
  char v3; // di
  _QWORD *v4; // rbx

  result = byte_1C020ACB8;
  v3 = a2;
  v4 = a1;
  if ( byte_1C020ACB8 < 0 && a1 )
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
