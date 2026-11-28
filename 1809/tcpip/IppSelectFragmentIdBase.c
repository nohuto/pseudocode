/*
 * XREFs of IppSelectFragmentIdBase @ 0x1C00E4698
 * Callers:
 *     IppFillIpHeaderForFastSend @ 0x1C0072540 (IppFillIpHeaderForFastSend.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSelectFragmentIdBase(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = a2 + 976;
  v4 = a1 + 100;
  if ( !a1 )
    v4 = result;
  *a3 = v4;
  return result;
}
