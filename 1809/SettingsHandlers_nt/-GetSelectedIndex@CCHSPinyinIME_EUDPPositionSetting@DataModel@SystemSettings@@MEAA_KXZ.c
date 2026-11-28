/*
 * XREFs of ?GetSelectedIndex@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@MEAA_KXZ @ 0x180148730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::GetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 37);
  if ( *(_DWORD *)(v1 + 224) > 8u )
    return 0LL;
  else
    return *(int *)(v1 + 224);
}
