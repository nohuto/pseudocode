/*
 * XREFs of AppPolicyGetLifecycleManagement @ 0x180004A50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x180077390 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetLifecycleManagement(HANDLE processToken, AppPolicyLifecycleManagement *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyLifecycleManagement_Unmanaged;
  result = GetAppModelPolicy(processToken, 1LL, &v4);
  if ( !result )
  {
    if ( v4 != 0x10000 )
    {
      if ( v4 == 65537 )
      {
        *policy = AppPolicyLifecycleManagement_Managed;
        return result;
      }
      if ( v4 != 65538 )
        return 1168;
    }
    *policy = AppPolicyLifecycleManagement_Unmanaged;
  }
  return result;
}
