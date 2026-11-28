/*
 * XREFs of ?get_IsEnabled@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180160070
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::get_IsEnabled(
        RTL_SRWLOCK *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // r8

  v3 = *((_BYTE *)this[37].Ptr + 140);
  *a2 = v3;
  if ( v3 )
  {
    LOBYTE(this[32].Ptr) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  return 0LL;
}
