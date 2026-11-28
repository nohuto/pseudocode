/*
 * XREFs of ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800CC7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x18003455C (-_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this)
{
  __int64 v2; // rcx
  DWORD pcbData; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::_EnsureInitialized(this);
  v2 = *((_QWORD *)this + 11);
  pcbData = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &pvData, &pcbData) )
    *((_DWORD *)this + 60) = pvData;
  return *((unsigned int *)this + 60);
}
