/*
 * XREFs of IPSecDeepCopyPacket @ 0x1C023AFB0
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x1C023AEE8 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecPendOrCopyPacket @ 0x1C023C640 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C01801E8 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationCopy @ 0x1C0180234 (IpGetSessionInformationCopy.c)
 */

__int64 __fastcall IPSecDeepCopyPacket(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rbx
  int SessionInformationCopy; // eax
  __int64 v7; // rcx

  v3 = (__int64 *)(a2 + 24);
  v5 = 0LL;
  SessionInformationCopy = IpGetSessionInformationCopy((__int64 *)(a2 + 24));
  if ( SessionInformationCopy )
  {
    v5 = WfpReportSysErrorAsNtStatus(v7, (int)"IpGetSessionInformationCopy", SessionInformationCopy);
  }
  else
  {
    IpGetPacketFromRequestContext(*v3);
    if ( !a3 )
      return v5;
    *(_DWORD *)(IpSecGetSecurityContext() + 512) = 1;
  }
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecDeepCopyPacket");
  return v5;
}
