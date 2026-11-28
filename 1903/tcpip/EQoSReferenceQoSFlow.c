/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C00AE99C
 * Callers:
 *     QimInspectCreateEndpoint @ 0x1C0013E70 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     QimInspectQueryQoSFlowHandle @ 0x1C002C7A4 (QimInspectQueryQoSFlowHandle.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AE840 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C00AE908 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     EQoSDeReferenceQoSpContext @ 0x1C00AEA0C (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
      v3 = dword_1C0207340;
      if ( (dword_1C0207340 & 1) != 0 )
        break;
      if ( v3 == _InterlockedCompareExchange(&dword_1C0207340, dword_1C0207340 + 2, dword_1C0207340) )
      {
        v4 = *(_QWORD *)(qword_1C0207338 + 8);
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
