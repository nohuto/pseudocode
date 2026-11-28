/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable @ 0x18002A418
 * Callers:
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002A4D0 (-get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(bool *a1)
{
  char v2; // al
  int v3; // ebx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0;
  EnterCriticalSection(&stru_18039F430);
  v2 = HIBYTE(word_18039F428);
  v3 = (int)dword_18039F4A0;
  if ( (int)dword_18039F4A0 < 0 )
    v2 = 1;
  HIBYTE(word_18039F428) = v2;
  LeaveCriticalSection(&stru_18039F430);
  if ( v3 < 0 )
  {
    if ( v3 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x712,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v3);
  }
  else
  {
    _m_prefetchw(&dword_18039F4AC);
    v4 = dword_18039F4AC;
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(&dword_18039F4AC, v4, v4);
    }
    while ( v5 != v4 );
    *a1 = v4 != 0;
  }
  return 0LL;
}
