/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x18008F588
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@@Z @ 0x18009AB44 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@12.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ProviderGroupInfo::operator==(_QWORD *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  char v5; // r11
  unsigned __int16 *v6; // r8
  __int64 v7; // rcx
  unsigned __int16 *v8; // r8
  __int64 v9; // rcx
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx

  v4 = *a1 - *(_QWORD *)a2;
  if ( *a1 == *(_QWORD *)a2 )
    v4 = a1[1] - *((_QWORD *)a2 + 1);
  v5 = 0;
  if ( !v4 )
  {
    v6 = a2 + 8;
    if ( *((_QWORD *)a2 + 5) >= 8uLL )
      v6 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    v7 = (__int64)(a1 + 2);
    if ( a1[5] >= 8uLL )
      v7 = a1[2];
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v7, a1[4], v6, *((_QWORD *)a2 + 4)) )
    {
      v8 = a2 + 24;
      if ( *((_QWORD *)a2 + 9) >= 8uLL )
        v8 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
      v9 = (__int64)(a1 + 6);
      if ( a1[9] >= 8uLL )
        v9 = a1[6];
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v9, a1[8], v8, *((_QWORD *)a2 + 8)) )
      {
        v10 = a2 + 40;
        if ( *((_QWORD *)a2 + 13) >= 8uLL )
          v10 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
        v11 = (__int64)(a1 + 10);
        if ( a1[13] >= 8uLL )
          v11 = a1[10];
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, a1[12], v10, *((_QWORD *)a2 + 12)) )
          return 1;
      }
    }
  }
  return v5;
}
