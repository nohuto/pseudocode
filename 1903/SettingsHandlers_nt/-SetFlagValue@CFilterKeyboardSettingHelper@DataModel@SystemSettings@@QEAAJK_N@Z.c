/*
 * XREFs of ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800E3140
 * Callers:
 *     ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E32F0 (-SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DB61C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetFlagValue(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        int a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  int v4; // ebp
  int v6; // esi
  int v7; // ebx

  v3 = 1;
  v4 = a3;
  dword_180366050 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_180366050, 0);
  v6 = dword_180366054;
  if ( v4 != ((dword_180366054 & a2) != 0) )
  {
    if ( (_BYTE)v4 )
      v7 = dword_180366054 | a2;
    else
      v7 = dword_180366054 & ~a2;
    dword_180366054 = v7;
    if ( !SystemParametersInfoW(0x33u, 0x18u, &dword_180366050, 3u) )
    {
      dword_180366054 = v6;
      return (unsigned int)ResultFromKnownLastError();
    }
    v3 = 0;
    if ( !SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x33uLL, 0LL) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
