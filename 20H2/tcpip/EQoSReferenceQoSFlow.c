/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C014A0D4
 * Callers:
 *     TcpSetSendNblOobInfo @ 0x1C000B228 (TcpSetSendNblOobInfo.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     QimInspectCreateEndpoint @ 0x1C001BE70 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0041970 (IppInspectLocalDatagramsOut.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AE08 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C014B5F0 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0149D84 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C02054E0) )
    {
      v3 = *(_QWORD *)(qword_1C02054D8 + 8);
      v5 = v2;
      v1 = (*(__int64 (__fastcall **)(__int64 *))(v3 + 40))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
