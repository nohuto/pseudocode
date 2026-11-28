/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C00B2DB0
 * Callers:
 *     QimInspectQueryQoSFlowHandle @ 0x1C00021B8 (QimInspectQueryQoSFlowHandle.c)
 *     QimInspectCreateEndpoint @ 0x1C0023930 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2C54 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C00B2D1C (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     EQoSDeReferenceQoSpContext @ 0x1C00B2E20 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v3 = dword_1C0207380;
      if ( (dword_1C0207380 & 1) != 0 )
        break;
      if ( v3 == _InterlockedCompareExchange(&dword_1C0207380, dword_1C0207380 + 2, dword_1C0207380) )
      {
        v4 = *(_QWORD *)(qword_1C0207378 + 8);
        v6 = a1;
        v1 = (*(__int64 (__fastcall **)(__int64 *))(v4 + 40))(&v6);
        EQoSDeReferenceQoSpContext(&EQoSPacerContext);
        return v1;
      }
    }
    return (unsigned int)-1073741738;
  }
  return v1;
}
