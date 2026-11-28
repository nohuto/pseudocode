/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting *this,
        __int64 a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 37);
  if ( (unsigned __int64)(a2 - 1) > 8 )
    *(_DWORD *)(v2 + 224) = 0;
  else
    *(_DWORD *)(v2 + 224) = a2;
  return 0LL;
}
