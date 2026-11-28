/*
 * XREFs of IPSecNsProcessOutboundSecurePacketList @ 0x1C02465AC
 * Callers:
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C023D29C (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1C019DAF8 (IPSecGetHeaderFromNetBuffer.c)
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C02462D8 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0246398 (IPSecNsProcessOutboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketList(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _WORD *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  _QWORD *v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  _WORD *SecurityContext; // rax
  _BYTE *v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h]
  _QWORD v18[2]; // [rsp+50h] [rbp-58h] BYREF
  int v19; // [rsp+60h] [rbp-48h]

  v7 = 0LL;
  v17 = a4;
  v11 = *(_QWORD **)(a6 + 8);
  if ( a1 <= 0x11 )
  {
    v12 = 131138;
    if ( _bittest(&v12, a1) )
    {
      if ( v11 )
      {
        while ( 1 )
        {
          v18[0] = 0LL;
          v18[1] = 0LL;
          v19 = 0;
          IPSecGetHeaderFromNetBuffer(a1, (__int64)v11, (__int64)v18, (__int64 *)&v16);
          if ( !v16 )
            break;
          if ( a1 == 1 )
          {
            v7 = IPSecNsProcessOutboundSecureIcmpPacket(a2, a3, v17, (int)v11, v16, (__int64)a5, a7);
            if ( v7 )
              goto LABEL_15;
          }
          else
          {
            IPSecNsProcessOutboundSecurePacketCommon(a1, (__int64)v11, (__int64)v16, (int)a5, a7);
          }
          v11 = (_QWORD *)*v11;
          if ( !v11 )
            goto LABEL_10;
        }
        v7 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
      }
      else
      {
LABEL_10:
        if ( !a5 )
          return v7;
        SecurityContext = (_WORD *)IpSecGetSecurityContext(a6);
        SecurityContext[10] = a5[7];
        SecurityContext[11] = a5[6];
        if ( a1 != 6 && a1 != 17 )
          return v7;
        SecurityContext[31] = a5[33];
      }
      if ( v7 )
LABEL_15:
        WfpReportErrorIPSec(v7, "IPSecNsProcessOutboundSecurePacketList");
    }
  }
  return v7;
}
