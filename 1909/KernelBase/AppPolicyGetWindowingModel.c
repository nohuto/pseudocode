/*
 * XREFs of AppPolicyGetWindowingModel @ 0x1800771A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x180077390 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetWindowingModel(HANDLE processToken, AppPolicyWindowingModel *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyWindowingModel_None;
  result = GetAppModelPolicy(processToken, 3LL, &v4);
  if ( !result )
  {
    switch ( v4 )
    {
      case 196608:
        *policy = AppPolicyWindowingModel_ClassicDesktop;
        break;
      case 196609:
        *policy = AppPolicyWindowingModel_Universal;
        break;
      case 196610:
        *policy = AppPolicyWindowingModel_ClassicPhone;
        break;
      case 196611:
        *policy = AppPolicyWindowingModel_None;
        break;
      default:
        return 1168;
    }
  }
  return result;
}
