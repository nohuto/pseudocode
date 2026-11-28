/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x1800706E4
 * Callers:
 *     BasepCreateLowBox @ 0x18001F4BC (BasepCreateLowBox.c)
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x180048D74 (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // ebx
  int v9; // ecx
  int v11; // [rsp+20h] [rbp-38h]

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    PackageClaims = 0;
    LOWORD(a4->Flags) = 0;
  }
  *a3 = 0;
  if ( PackageClaims >= 0 )
  {
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      v9 = 2;
      if ( (*(_BYTE *)a5 & 2) != 0 )
      {
        if ( (*(_BYTE *)a5 & 4) != 0 )
        {
          v9 = 5;
        }
        else if ( (a4->Flags & 4) == 0 )
        {
          v9 = 8;
          if ( (a4->Flags & 8) != 0 )
          {
            v9 = 7;
          }
          else if ( (a4->Flags & 0x40) != 0 )
          {
            if ( a2 == 1 )
            {
              wil_details_FeaturePropertyCache_ReportUsageToService(
                (int)&Feature_SuspendPerAppBroker__private_propertyCache,
                0x9B19E6u,
                (__int64)&Feature_SuspendPerAppBroker_logged_traits,
                0,
                v11);
              return PackageClaims | 0x10000000u;
            }
          }
          else
          {
            v9 = 1;
          }
        }
      }
      else
      {
        v9 = 6;
      }
    }
    else
    {
      v9 = 3;
    }
    *a3 = `AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[8 * (a2 - 1) + v9 - 1];
  }
  return PackageClaims | 0x10000000u;
}
