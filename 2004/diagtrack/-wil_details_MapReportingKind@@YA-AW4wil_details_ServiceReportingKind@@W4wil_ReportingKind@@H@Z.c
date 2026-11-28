/*
 * XREFs of ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x180114240
 * Callers:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18018C090 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  unsigned __int8 v4; // cl
  int v5; // eax

  if ( a1 == 3 )
  {
    result = 2LL;
    v3 = 6;
LABEL_3:
    if ( !a2 )
      return v3;
  }
  else
  {
    switch ( a1 )
    {
      case 0:
        goto LABEL_8;
      case 1:
        result = 0LL;
        v3 = 4;
        goto LABEL_3;
      case 2:
        result = 1LL;
        v3 = 5;
        goto LABEL_3;
      case 4:
        result = 3LL;
        v3 = 7;
        goto LABEL_3;
      case 5:
        result = 8LL;
        v3 = 10;
        goto LABEL_3;
      case 6:
        result = 9LL;
        v3 = 11;
        goto LABEL_3;
      default:
        v4 = a1 - 100;
        if ( v4 > 0x31u )
        {
LABEL_8:
          result = 255LL;
        }
        else
        {
          v5 = 100;
          if ( !a2 )
            v5 = 150;
          result = (unsigned int)v4 + v5;
        }
        break;
    }
  }
  return result;
}
