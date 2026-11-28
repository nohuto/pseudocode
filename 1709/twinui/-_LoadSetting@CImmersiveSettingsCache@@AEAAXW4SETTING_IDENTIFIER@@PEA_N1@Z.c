/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x180092228
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180091FBC (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x1800924F8 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveSettingsCache::_LoadSetting(
        CImmersiveSettingsCache *this,
        SETTING_IDENTIFIER id,
        bool *pfValue,
        bool *pfChanged)
{
  char v4; // si
  const BoolSetting *v5; // rbx
  char RegBool; // al
  bool (__fastcall *fnCustomHandler)(const BoolSetting *); // rax
  const _GUID *polid; // rdx
  __int64 v11; // rcx
  TRIBIT v12; // eax

  v4 = *pfValue;
  v5 = rgBoolSettings;
  RegBool = *pfValue;
  while ( v5->id != id )
  {
    if ( ++v5 == (const BoolSetting *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'} )
      goto LABEL_12;
  }
  fnCustomHandler = v5->fnCustomHandler;
  if ( fnCustomHandler )
  {
    RegBool = fnCustomHandler(v5);
  }
  else
  {
    polid = v5->polid;
    v11 = *(_QWORD *)&polid->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&polid->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v11 = *(_QWORD *)polid->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 )
      v12 = v5->pfnGroupPolicyProc(v5->polid);
    else
      v12 = TRIBIT_UNDEFINED;
    if ( v12 )
      RegBool = v12 == TRIBIT_TRUE;
    else
      RegBool = CImmersiveSettingsCache::s_GetRegBool(v5->pszKey, v5->pszValue, v5->fDefaultValue, v5->fValueInverted);
  }
LABEL_12:
  *pfValue = RegBool;
  *pfChanged = v4 != RegBool;
}
