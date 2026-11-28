/*
 * XREFs of ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x180053CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800418CC (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800482EC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1804033E8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x180403500 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::GetDefaultBrowserInfo(
        CBrowserRegistryCache *a1,
        int a2,
        unsigned __int16 **a3)
{
  int IsTheDefault; // eax
  int v6; // edx
  CBrowserRegistryCache *v7; // rcx
  int v8; // ebx
  int v11; // edi
  unsigned __int16 v12[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  IsTheDefault = CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(a1);
  v8 = IsTheDefault;
  if ( IsTheDefault < 0 )
  {
    if ( IsTheDefault == -2147483638 )
    {
      v8 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v6, (unsigned int)&pszStart, 0);
      if ( v8 >= 0 )
        return 1;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z(v7, &AppDefaults_Info, L"Querying default browser info");
    if ( a2 )
    {
      v11 = a2 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          return (unsigned int)v8;
        return (unsigned int)CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(v7, a3);
      }
      else
      {
        return (unsigned int)GetDefaultBrowserCommand(a3);
      }
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v12, a3);
    }
  }
  return (unsigned int)v8;
}
