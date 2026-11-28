/*
 * XREFs of WPP_SF_DDs @ 0x1C014C264
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x1C002FAE0 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllGlobalParameters @ 0x1C0087FC0 (IpGetAllGlobalParameters.c)
 *     IppAddInterfaceStats @ 0x1C0147738 (IppAddInterfaceStats.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v6; // rdx

  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a6 + v6) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bc212963bdd53f345e141ddf511e8502_Traceguids);
}
