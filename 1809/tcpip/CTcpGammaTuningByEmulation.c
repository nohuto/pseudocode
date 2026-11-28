/*
 * XREFs of CTcpGammaTuningByEmulation @ 0x1C014C0E8
 * Callers:
 *     CTcpDupAckCallback @ 0x1C014BC68 (CTcpDupAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqq @ 0x1C013401C (McTemplateK0pqqq.c)
 */

void __fastcall CTcpGammaTuningByEmulation(unsigned int *a1)
{
  unsigned int v2; // ecx
  int v3; // eax
  int v4; // eax
  unsigned int Arg3; // edx
  unsigned int Arg1; // ecx
  unsigned int *v7; // r9
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  v2 = a1[13];
  if ( v2 )
  {
    v3 = a1[12] - v2;
    if ( v3 >= 0 )
      v4 = v3 >> 2;
    else
      v4 = -((int)(v2 - a1[12]) >> 2);
    Arg3 = v2 + v4;
  }
  else
  {
    Arg3 = a1[12];
  }
  Arg1 = 15000;
  a1[13] = Arg3;
  if ( Arg3 >= 0x3A98 )
  {
    if ( Arg3 >= 0x7530 )
    {
      Arg1 = 45000;
      if ( Arg3 < 0xAFC8 )
      {
        a1[14] = 30000;
        Arg1 = 30000;
        goto LABEL_10;
      }
    }
  }
  else
  {
    Arg1 = 7500;
  }
  a1[14] = Arg1;
LABEL_10:
  if ( (byte_1C0206F35 & 4) != 0 )
  {
    v7 = a1 - 52;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 345) & 0x200) != 0) )
    {
      *(_QWORD *)&Activity.Data1 = a1 - 52;
      *(_QWORD *)Activity.Data4 = 0LL;
      McTemplateK0pqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_GAMMA,
        &Activity,
        v7,
        Arg1,
        a1[12],
        Arg3);
    }
  }
  a1[12] = 0;
}
