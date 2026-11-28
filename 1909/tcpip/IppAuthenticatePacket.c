/*
 * XREFs of IppAuthenticatePacket @ 0x1C0196280
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 *     IppTransformIPsecPacket @ 0x1C0181CA4 (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     IppAhProcessPacket @ 0x1C0195F00 (IppAhProcessPacket.c)
 *     IpSecAhCompleteOutbound @ 0x1C0248B60 (IpSecAhCompleteOutbound.c)
 */

__int64 __fastcall IppAuthenticatePacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, unsigned int *a4)
{
  ULONG v4; // edi
  __int64 v6; // rsi
  ULONG DataOffset; // ebp
  __int64 result; // rax
  _BYTE v9[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-50h] BYREF

  v4 = *a4;
  v6 = *(_QWORD *)(a2 + 8);
  DataOffset = a3->DataOffset;
  result = IppAhProcessPacket(a1, a2, a3, *a4, 0);
  if ( (int)result >= 0 )
  {
    result = IpSecAhCompleteOutbound(v6, v10);
    if ( (int)result >= 0 )
    {
      NetioRetreatNetBuffer(a3, v4, 0);
      RtlCopyBufferToMdl(v10, a3->Link.Region, a3->CurrentMdlOffset, v4, v9);
      NetioRetreatNetBuffer(a3, a3->DataOffset - DataOffset, 0);
      return 0LL;
    }
  }
  return result;
}
