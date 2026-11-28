/*
 * XREFs of ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x18055814C
 * Callers:
 *     ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x1802AEA20 (-_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180557F60 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x180557FC0 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreferredHomeGroupSID(void **a1)
{
  __int64 result; // rax
  unsigned int v3; // r8d
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  result = GetPreferredHomeGroupId(&v4);
  if ( (int)result >= 0 )
    return GetHomeGroupSID(&v4, a1, v3);
  return result;
}
