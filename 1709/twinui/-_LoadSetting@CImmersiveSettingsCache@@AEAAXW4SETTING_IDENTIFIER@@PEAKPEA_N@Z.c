/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180091F4C
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180091FBC (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007495C (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveSettingsCache::_LoadSetting(
        CImmersiveSettingsCache *this,
        SETTING_IDENTIFIER id,
        unsigned int *pValue,
        bool *pfChanged)
{
  unsigned int v4; // edi
  const DWORDSetting *v5; // rcx
  unsigned int USDWORDW; // eax
  unsigned __int8 (*fnCustomHandler)(void); // rax

  v4 = *pValue;
  v5 = rgDWORDSettings;
  USDWORDW = *pValue;
  while ( v5->id != id )
  {
    if ( ++v5 == (const DWORDSetting *)&unk_1804D1918 )
      goto LABEL_7;
  }
  fnCustomHandler = (unsigned __int8 (*)(void))v5->fnCustomHandler;
  if ( fnCustomHandler )
    USDWORDW = fnCustomHandler();
  else
    USDWORDW = SHRegGetUSDWORDW(v5->pszKey, v5->pszValue, v5->defaultValue);
LABEL_7:
  *pValue = USDWORDW;
  *pfChanged = v4 != USDWORDW;
}
