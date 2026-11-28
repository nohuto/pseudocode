/*
 * XREFs of ?GetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800F6140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::GetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(*((_QWORD *)this + 11) + 24LL);
  GetHttpAcceptLanguageOptOut(&v2);
  return v2 == 0;
}
