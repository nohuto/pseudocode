/*
 * XREFs of IPSecOffloadReceiveSetupIndication @ 0x1C0247560
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C023B04C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPSecReceiveOffload @ 0x1C0250564 (IPSecReceiveOffload.c)
 */

__int64 __fastcall IPSecOffloadReceiveSetupIndication(int a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  _DWORD *SecurityContext; // rdi
  __int64 v8; // rcx
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  v6 = 0LL;
  v11 = 1;
  if ( !(_BYTE)word_1C0206D81 )
  {
    if ( dword_1C0206B24 )
    {
      SecurityContext = (_DWORD *)IpSecGetSecurityContext();
      if ( (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      {
        IPSecReceiveOffload(a1, a2, a3, (unsigned int)&v10, (__int64)&v11);
        if ( v10 )
        {
          if ( v11 )
          {
            if ( (unsigned int)v11 - 2 <= 3 )
            {
              if ( *(_DWORD *)(a2 + 120) == 4 )
                _InterlockedAdd(&dword_1C0206B90, 1u);
              else
                _InterlockedAdd(&dword_1C0206B94, 1u);
            }
            v6 = WfpReportSysErrorAsNtStatus(v8, (int)"IPSecOffloadReceiveSetupIndication", -1073741823);
          }
          else
          {
            *SecurityContext |= 0x200u;
          }
          if ( v6 )
            WfpReportErrorIPSec(v6, "IPSecOffloadReceiveSetupIndication");
        }
      }
    }
  }
  return v6;
}
