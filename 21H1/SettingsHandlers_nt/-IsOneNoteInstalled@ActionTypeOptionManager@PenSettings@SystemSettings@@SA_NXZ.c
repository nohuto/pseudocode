/*
 * XREFs of ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18015BAB4
 * Callers:
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015B5EC (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015CBA0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18015DCD4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 */

bool SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled(void)
{
  LSTATUS v0; // ebx
  HKEY *p_hKey; // [rsp+30h] [rbp-28h] BYREF
  HKEY v3; // [rsp+38h] [rbp-20h] BYREF
  char v4; // [rsp+40h] [rbp-18h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  p_hKey = &hKey;
  v3 = 0LL;
  hKey = 0LL;
  v4 = 1;
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths\\OneNote.exe",
         0,
         0x20019u,
         &v3);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&p_hKey);
  if ( hKey )
    RegCloseKey(hKey);
  return v0 == 0;
}
