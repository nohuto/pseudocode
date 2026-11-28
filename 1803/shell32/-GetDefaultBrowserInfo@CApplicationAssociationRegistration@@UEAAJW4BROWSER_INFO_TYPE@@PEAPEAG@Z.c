/*
 * XREFs of ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18005B470
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800418F0 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800831BC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x180394FE0 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803950F0 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::GetDefaultBrowserInfo(
        CBrowserRegistryCache *a1,
        int a2,
        char **a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  CBrowserRegistryCache *v7; // rcx
  int v8; // ebx
  __int64 v9; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v10[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  result = CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(a1);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147483638 )
    {
      result = _AllocStringWorker<CTCoAllocPolicy>((__int64)v7, v6, &pszStart, 0LL, v9, a3);
      if ( (int)result >= 0 )
        return 1LL;
    }
  }
  else if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        return CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(v7, (unsigned __int16 **)a3);
    }
    else
    {
      return GetDefaultBrowserCommand((unsigned __int16 **)a3);
    }
  }
  else
  {
    *a3 = 0LL;
    return GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v10, (unsigned __int16 **)a3);
  }
  return result;
}
