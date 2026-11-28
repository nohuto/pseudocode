/*
 * XREFs of TcpDeplumbWakePattern @ 0x1C00F4010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqqq @ 0x1C00EE840 (McTemplateK0pqqq.c)
 *     InetSetInterfacePropertyAf @ 0x1C01A47C4 (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall TcpDeplumbWakePattern(_QWORD *Arg0, unsigned int *a2, __int64 a3)
{
  bool v6; // zf
  __int64 v7; // r10
  __int64 v8; // rdx
  unsigned int Arg3; // edi
  unsigned int Arg2; // [rsp+28h] [rbp-130h]
  GUID Activity; // [rsp+40h] [rbp-118h] BYREF
  _DWORD v13[56]; // [rsp+50h] [rbp-108h] BYREF

  memset(v13, 0, 0xD8uLL);
  v6 = (*(_BYTE *)(a3 + 32) & 4) == 0;
  v13[52] = *a2;
  if ( v6 )
  {
    v7 = Arg0[2];
    v8 = *(_QWORD *)(*(_QWORD *)Arg0[3] + 8LL);
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 96);
    v8 = *(_QWORD *)(a3 + 104);
  }
  Arg3 = InetSetInterfacePropertyAf(v7, v8, 0, 17, 0, (__int64)v13, 216);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
  {
    *(_QWORD *)Activity.Data4 = 0LL;
    Arg2 = *a2;
    *(_QWORD *)&Activity.Data1 = Arg0;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DEPLUMB_WAKE_PATTERN,
      &Activity,
      Arg0,
      0,
      Arg2,
      Arg3);
  }
  return Arg3;
}
