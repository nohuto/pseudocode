/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_EXPLICIT_ACCESS_W@@XZ @ 0x18003F648
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x180041450 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 *     SystemSettings::DataModel::EnsureAccess @ 0x18005020C (SystemSettings--DataModel--EnsureAccess.c)
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x1800512DC (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey @ 0x180095980 (WindowsInternal--TextInputSettings--SettingsManager--CreateTKBRegistryKey.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x180095E80 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAccess.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180183658 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801840AC (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800A9CF0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>>::operator&(
        void **a1)
{
  void *v1; // rdi
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v1 = *a1;
  if ( *a1 )
  {
    v4 = 0;
    LastError = GetLastError();
    LocalFree(v1);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = 0LL;
  return a1;
}
