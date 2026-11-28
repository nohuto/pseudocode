/*
 * XREFs of IPSecCreateCleartextPendCtxt @ 0x1C0236ED0
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecDeepCopyPacket @ 0x1C0236F98 (IPSecDeepCopyPacket.c)
 *     IPsecCreatePktPendCtxt @ 0x1C02395A0 (IPsecCreatePktPendCtxt.c)
 */

__int64 __fastcall IPSecCreateCleartextPendCtxt(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 PktPendCtxt; // rbx
  PVOID v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_fbd7f8f288a6319fc06c3c0a96f92347_Traceguids, a1);
  }
  PktPendCtxt = IPsecCreatePktPendCtxt(a1, a2, a3);
  if ( PktPendCtxt || (PktPendCtxt = IPSecDeepCopyPacket(v6, *a3, 1LL)) != 0 )
  {
    v9 = (PVOID)*a3;
    WfpNamedPoolFree(0x70617049u, &v9);
    *a3 = 0LL;
    WfpReportErrorIPSec(PktPendCtxt, "IPSecCreateCleartextPendCtxt");
  }
  return PktPendCtxt;
}
