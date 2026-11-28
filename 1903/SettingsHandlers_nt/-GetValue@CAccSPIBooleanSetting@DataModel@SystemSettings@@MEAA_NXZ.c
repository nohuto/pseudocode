/*
 * XREFs of ?GetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800E8F50
 * Callers:
 *     ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18003CD90 (-GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::GetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this)
{
  __int64 v1; // rdi
  char v3; // bl

  v1 = *((_QWORD *)this + 11);
  v3 = *(_BYTE *)(v1 + 24);
  *((_DWORD *)this + 52) = *(_DWORD *)(v1 + 40);
  if ( SystemParametersInfoW(*(_DWORD *)(v1 + 32), *(_DWORD *)(v1 + 40), (char *)this + 208, 0) )
  {
    v3 = (*(_DWORD *)(v1 + 44) & *((_DWORD *)this + 53)) != 0;
    if ( *(_BYTE *)(v1 + 48) )
      return (*(_DWORD *)(v1 + 44) & *((_DWORD *)this + 53)) == 0;
  }
  return v3;
}
