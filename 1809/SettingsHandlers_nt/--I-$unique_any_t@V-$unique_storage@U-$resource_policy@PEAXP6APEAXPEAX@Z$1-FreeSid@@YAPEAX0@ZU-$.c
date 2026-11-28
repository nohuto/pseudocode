/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1801084F0
 * Callers:
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x18004026C (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey @ 0x18007CA30 (WindowsInternal--TextInputSettings--SettingsManager--CreateTKBRegistryKey.c)
 * Callees:
 *     <none>
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(
        void **a1)
{
  void *v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    FreeSid(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
