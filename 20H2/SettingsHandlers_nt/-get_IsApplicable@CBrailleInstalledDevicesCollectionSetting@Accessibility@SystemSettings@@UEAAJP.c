/*
 * XREFs of ?get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002A8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        unsigned __int8 *a2)
{
  char v3; // al
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  EnterCriticalSection(&stru_18039F430);
  v3 = HIBYTE(word_18039F428);
  v4 = (int)dword_18039F4A0;
  if ( (int)dword_18039F4A0 < 0 )
    v3 = 1;
  HIBYTE(word_18039F428) = v3;
  LeaveCriticalSection(&stru_18039F430);
  if ( v4 < 0 )
  {
    if ( v4 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x764,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v4);
  }
  else if ( (__int64)(*((_QWORD *)&xmmword_18039F4F0 + 1) - xmmword_18039F4F0) >> 7 )
  {
    *a2 = 1;
  }
  return 0LL;
}
