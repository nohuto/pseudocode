/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C0140BDC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     QimInspectCreateEndpoint @ 0x1C0053F4C (QimInspectCreateEndpoint.c)
 *     TcpSetSendNblOobInfo @ 0x1C006B67C (TcpSetSendNblOobInfo.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C0141F30 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C01408C8 (EQoSDeReferenceQoSpContext.c)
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
    if ( RoReferenceEx(&dword_1C01E6440) )
    {
      v3 = *(_QWORD *)(qword_1C01E6438 + 8);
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
