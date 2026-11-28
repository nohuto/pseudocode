/*
 * XREFs of ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x1804B2670
 * Callers:
 *     ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x180230278 (-_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B24A8 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x1804B2500 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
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
