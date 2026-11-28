/*
 * XREFs of IPSecNsProcessInboundSecurePacket @ 0x1C0245DC8
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0195A2C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1C019DAF8 (IPSecGetHeaderFromNetBuffer.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C0245D28 (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0245F2C (IPSecNsProcessInboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacket(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 v6; // rbp
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 *v13; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-28h]

  v14[0] = 0LL;
  v14[1] = 0LL;
  v15 = 0;
  v4 = 0LL;
  v12 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a2);
  v6 = SecurityContext;
  if ( SecurityContext )
  {
    v7 = *(_QWORD *)(SecurityContext + 8);
    if ( *(_DWORD *)(v7 + 120) == 4 )
    {
      if ( *(_WORD *)(v7 + 1030) || (v8 = 0, *(_WORD *)(v7 + 1028)) )
        v8 = 1;
      if ( v8 )
      {
        if ( a1 <= 0x11 )
        {
          v9 = 131138;
          if ( _bittest(&v9, a1) )
          {
            IPSecGetHeaderFromNetBuffer(a1, *(_QWORD *)(a2 + 8), (__int64)v14, (__int64 *)&v13);
            if ( v13 )
            {
              if ( a1 == 1 )
                v10 = IPSecNsProcessInboundSecureIcmpPacket(v7, *(_QWORD *)(a2 + 8), v13, &v12);
              else
                v10 = IPSecNsProcessInboundSecurePacketCommon(v7, a1, *(_QWORD *)(a2 + 8), (_DWORD)v13, (__int64)&v12);
              v4 = v10;
              if ( v10 )
                goto LABEL_17;
              *(_QWORD *)(v6 + 16) = v12;
            }
            else
            {
              v4 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
            }
            if ( v4 )
LABEL_17:
              WfpReportErrorIPSec(v4, "IPSecNsProcessInboundSecurePacket");
          }
        }
      }
    }
  }
  return v4;
}
