/*
 * XREFs of AppPolicyGetMediaFoundationCodecLoading @ 0x180077200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x180077390 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetMediaFoundationCodecLoading(
        HANDLE processToken,
        AppPolicyMediaFoundationCodecLoading *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyMediaFoundationCodecLoading_All;
  result = GetAppModelPolicy(processToken, 6LL, &v4);
  if ( !result )
  {
    if ( v4 == 393216 )
    {
      *policy = AppPolicyMediaFoundationCodecLoading_All;
    }
    else if ( v4 == 393217 )
    {
      *policy = AppPolicyMediaFoundationCodecLoading_InboxOnly;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
