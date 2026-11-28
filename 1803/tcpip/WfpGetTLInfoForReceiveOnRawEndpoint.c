/*
 * XREFs of WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C0085F10
 * Callers:
 *     WfpPreprocessInboundTransportIndication @ 0x1C0085DEC (WfpPreprocessInboundTransportIndication.c)
 *     ProcessIcmpErrorClassify @ 0x1C011A3A0 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall WfpGetTLInfoForReceiveOnRawEndpoint(__int64 a1, int a2, _DWORD *a3, _WORD *a4, _WORD *a5)
{
  struct _NET_BUFFER *v5; // rbx
  unsigned __int8 *result; // rax
  _WORD *DataBuffer; // rax
  int Storage; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-38h]

  v5 = *(struct _NET_BUFFER **)(a1 + 8);
  result = 0LL;
  *a3 = 0;
  Storage = 0;
  if ( !*a4 && !*a5 )
  {
    if ( v5->DataLength < 4 )
      return result;
    DataBuffer = NdisGetDataBuffer(v5, 4u, &Storage, 2u, 0);
    if ( DataBuffer )
    {
      *a4 = DataBuffer[1];
      *a5 = *DataBuffer;
    }
  }
  result = (unsigned __int8 *)v5->DataLength;
  if ( a2 == 6 )
  {
    v13[0] = 0LL;
    v13[1] = 0LL;
    v14 = 0;
    if ( (unsigned int)result >= 0x14 )
    {
      result = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x14u, v13, 1u, 0);
      if ( result )
      {
        result = (unsigned __int8 *)(4 * (result[12] >> 4));
        if ( v5->DataLength >= (unsigned int)result )
          *a3 = (_DWORD)result;
      }
    }
  }
  else if ( (unsigned int)result >= 8 )
  {
    result = (unsigned __int8 *)NdisGetDataBuffer(v5, 8u, v12, 1u, 0);
    if ( result )
      *a3 = 8;
  }
  return result;
}
