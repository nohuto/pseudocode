/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180029C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  char v3; // al
  int v4; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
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
        (void *)0x68E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    _m_prefetchw(&dword_18039F4AC);
    v5 = dword_18039F4AC;
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(&dword_18039F4AC, v5, v5);
    }
    while ( v6 != v5 );
    *a2 = v5 == 0;
  }
  return 0LL;
}
