/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1400665C8
 * Callers:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140014D68 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ??$FindPolicySetting@K@CEasPolicySettings@@QEAAKQEAXW4EEasSettingId@@@Z @ 0x140054A54 (--$FindPolicySetting@K@CEasPolicySettings@@QEAAKQEAXW4EEasSettingId@@@Z.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140064084 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400642F8 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400666CC (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x140066B28 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

void __fastcall _FreePolicies(int a1, struct _tagEASPolicy *a2)
{
  struct _tagEASPolicy *v2; // r8
  struct tagPROPVARIANT *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9

  v2 = a2;
  if ( a2 )
  {
    if ( a1 )
    {
      v3 = (struct tagPROPVARIANT *)((char *)a2 + 8);
      do
      {
        _myVariantClear(v3);
        v3 = (struct tagPROPVARIANT *)(v4 + 32);
      }
      while ( v5 != 1 );
    }
    LocalFree(v2);
  }
}
