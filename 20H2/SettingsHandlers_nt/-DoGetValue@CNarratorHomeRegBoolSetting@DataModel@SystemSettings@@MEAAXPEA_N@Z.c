/*
 * XREFs of ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180078040
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180077D64 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorHomeRegBoolSetting::DoGetValue(
        SystemSettings::DataModel::CNarratorHomeRegBoolSetting *this,
        bool *a2)
{
  __int64 v2; // rbx
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 11);
  SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(*(LPCWSTR *)(v2 + 48));
  pvData = 0;
  pcbData = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &pvData, &pcbData) )
    *a2 = pvData != 0;
}
