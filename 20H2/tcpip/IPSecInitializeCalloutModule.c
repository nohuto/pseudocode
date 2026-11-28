/*
 * XREFs of IPSecInitializeCalloutModule @ 0x1C02427A8
 * Callers:
 *     IPSecInitAllModules @ 0x1C023D220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecCalloutsRegister @ 0x1C0240D04 (IPSecCalloutsRegister.c)
 */

__int64 __fastcall IPSecInitializeCalloutModule(_DWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( !*a1 )
  {
    v3 = IPSecCalloutsRegister();
    v1 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecInitializeCalloutModule");
    else
      *a1 = 1;
  }
  return v1;
}
