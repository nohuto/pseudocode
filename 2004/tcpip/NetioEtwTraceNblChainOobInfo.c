/*
 * XREFs of NetioEtwTraceNblChainOobInfo @ 0x1C01C12EC
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C0082C50 (FlpSendPacketsHelper.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x1C016C674 (NetioEtwTraceNblOobInfo.c)
 */

char __fastcall NetioEtwTraceNblChainOobInfo(_QWORD *a1, unsigned __int8 a2, __int64 a3)
{
  char result; // al
  _QWORD *v5; // rbx

  result = byte_1C0206D48;
  v5 = a1;
  if ( byte_1C0206D48 < 0 && a1 )
  {
    do
    {
      result = NetioEtwTraceNblOobInfo(v5, a2, a3);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 );
  }
  return result;
}
