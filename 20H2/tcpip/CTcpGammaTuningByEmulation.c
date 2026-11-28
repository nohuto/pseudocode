/*
 * XREFs of CTcpGammaTuningByEmulation @ 0x1C01187D0
 * Callers:
 *     CTcpDuplicateAck @ 0x1C0118370 (CTcpDuplicateAck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FE214 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

void __fastcall CTcpGammaTuningByEmulation(_DWORD *a1)
{
  int v2; // ecx
  int v3; // eax
  int v4; // eax
  unsigned int v5; // edx
  int v6; // ecx
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  v2 = a1[13];
  if ( v2 )
  {
    v3 = a1[12] - v2;
    if ( v3 >= 0 )
      v4 = v3 >> 2;
    else
      v4 = -((v2 - a1[12]) >> 2);
    v5 = v2 + v4;
  }
  else
  {
    v5 = a1[12];
  }
  v6 = 15000;
  a1[13] = v5;
  if ( v5 >= 0x3A98 )
  {
    if ( v5 >= 0x7530 )
    {
      v6 = 45000;
      if ( v5 < 0xAFC8 )
      {
        a1[14] = 30000;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v6 = 7500;
  }
  a1[14] = v6;
LABEL_10:
  if ( (byte_1C0208D85 & 4) != 0
    && dword_1C0200D24 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 241) & 0x200) != 0) )
  {
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1 - 52;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CTCP_GAMMA, &v7);
  }
  a1[12] = 0;
}
