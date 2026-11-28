/*
 * XREFs of IppInspectSendNetBufferListChainComplete @ 0x1C0124AF4
 * Callers:
 *     FlFastSendPackets @ 0x1C00288B0 (FlFastSendPackets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectSendNetBufferListChainComplete(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v4 = a1;
    do
    {
      result = WfpNblInfoSetFlags(v4, 1LL, a3, a4);
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
  }
  return result;
}
