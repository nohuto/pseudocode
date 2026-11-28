/*
 * XREFs of ?get_IsApplicable@CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BC700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // r8
  unsigned __int8 v3; // al

  v2 = *((_QWORD *)this + 11);
  if ( *(_DWORD *)(v2 + 56) == 1 )
  {
    *a2 = 1;
  }
  else
  {
    v3 = byte_1804640D8;
    if ( *(_DWORD *)(v2 + 44) == 1 )
      v3 = 1;
    *a2 = v3;
  }
  return 0LL;
}
