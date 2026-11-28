/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18006AA34
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18006FA20 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x18006AE3C (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
  const _GUID *polid; // rcx
  __int64 v11; // rax

  v4 = *pfValue;
  v5 = rgBoolSettings;
  RegBool = *pfValue;
  while ( v5->id != id )
  {
    if ( ++v5 == (const BoolSetting *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceDispatcher____Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::___Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_ab240ed3dc4198c77e747878b2117c89___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::_vftable_ )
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
    v11 = *(_QWORD *)&polid->Data1 - *(_QWORD *)&POLID_NULL.Data1;
    if ( *(_QWORD *)&polid->Data1 == *(_QWORD *)&POLID_NULL.Data1 )
      v11 = *(_QWORD *)polid->Data4 - *(_QWORD *)POLID_NULL.Data4;
    if ( v11 )
      LODWORD(v11) = ((__int64 (*)(void))v5->pfnGroupPolicyProc)();
    if ( (_DWORD)v11 )
      RegBool = (_DWORD)v11 == 1;
    else
      RegBool = CImmersiveSettingsCache::s_GetRegBool(v5->pszKey, v5->pszValue, v5->fDefaultValue, v5->fValueInverted);
  }
LABEL_12:
  *pfValue = RegBool;
  *pfChanged = v4 != RegBool;
}
