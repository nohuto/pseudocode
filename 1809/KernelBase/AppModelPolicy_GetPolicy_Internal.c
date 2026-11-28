/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x18007AE18
 * Callers:
 *     BasepCreateLowBox @ 0x180077734 (BasepCreateLowBox.c)
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x18007ADD4 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     AppModelPolicy_GetPolicy @ 0x1800FEB50 (AppModelPolicy_GetPolicy.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x180063030 (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // ebx
  int v9; // r8d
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
        else if ( (*(_QWORD *)a4 & 0x400LL) != 0 )
        {
          v9 = 9;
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
                (__int64)&Feature_SuspendPerAppBroker__private_propertyCache,
                10164710LL,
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
    *a3 = `AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[9 * (a2 - 1) + v9 - 1];
  }
  return PackageClaims | 0x10000000u;
}
