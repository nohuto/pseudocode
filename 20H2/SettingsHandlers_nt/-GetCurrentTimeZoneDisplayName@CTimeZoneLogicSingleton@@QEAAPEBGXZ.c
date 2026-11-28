/*
 * XREFs of ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800E6CA4
 * Callers:
 *     ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E5660 (-GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E7030 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(CTimeZoneLogicSingleton *this)
{
  const WCHAR *v1; // rdi
  CTimeZoneLogicSingleton *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // rdi

  v1 = &pszDefault;
  v3 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)&stru_180399828 & -(__int64)TryEnterCriticalSection(&stru_180399828));
  if ( v3 && *((_QWORD *)&xmmword_180399800 + 1) )
  {
    CTimeZoneLogicSingleton::_UpdateTimeZone(v2);
    v4 = 0LL;
    v5 = *((_QWORD *)&xmmword_180399800 + 1);
    v6 = 0LL;
    if ( *((_QWORD *)&xmmword_180399800 + 1) )
    {
      while ( CompareStringW(
                0x7Fu,
                0,
                (PCNZWCH)(*(_QWORD *)(xmmword_180399800 + 8 * v6) + 256LL),
                -1,
                &word_1803996FA,
                -1) != 2 )
      {
        if ( ++v6 >= v5 )
          goto LABEL_8;
      }
      v4 = v6;
    }
LABEL_8:
    v1 = *(const WCHAR **)(xmmword_180399800 + 8 * v4);
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  return v1;
}
