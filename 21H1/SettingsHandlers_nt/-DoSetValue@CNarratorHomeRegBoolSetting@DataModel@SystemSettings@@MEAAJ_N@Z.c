/*
 * XREFs of ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180077E00
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180077AA4 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorHomeRegBoolSetting::DoSetValue(
        SystemSettings::DataModel::CNarratorHomeRegBoolSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  LSTATUS v4; // eax
  unsigned int v5; // ecx
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  v3 = a2;
  SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(*(LPCWSTR *)(v2 + 48));
  pvData = v3;
  v4 = SHSetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 4u, &pvData, 4u);
  v5 = 0;
  if ( v4 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    if ( v4 <= 0 )
      return (unsigned int)v4;
  }
  return v5;
}
