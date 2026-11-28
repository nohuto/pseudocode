/*
 * XREFs of AppPolicyGetClrCompat @ 0x180076980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x180076A50 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetClrCompat(HANDLE processToken, AppPolicyClrCompat *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyClrCompat_Other;
  result = GetAppModelPolicy(processToken, 18LL, &v4);
  if ( !result )
  {
    switch ( v4 )
    {
      case 1179648:
        *policy = AppPolicyClrCompat_Other;
        break;
      case 1179649:
        *policy = AppPolicyClrCompat_ClassicDesktop;
        break;
      case 1179650:
        *policy = AppPolicyClrCompat_Universal;
        break;
      case 1179651:
        *policy = AppPolicyClrCompat_PackagedDesktop;
        break;
      default:
        return 1168;
    }
  }
  return result;
}
