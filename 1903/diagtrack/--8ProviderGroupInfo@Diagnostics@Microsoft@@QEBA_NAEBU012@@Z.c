/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800965DC
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800A5218 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ProviderGroupInfo::operator==(char *a1, char *a2)
{
  __int64 v4; // rax
  char v5; // bl
  char *v6; // r8
  char *v7; // rcx
  char *v8; // r8
  char *v9; // rcx
  char *v10; // r8
  char *v11; // rcx

  v4 = *(_QWORD *)a1 - *(_QWORD *)a2;
  if ( *(_QWORD *)a1 == *(_QWORD *)a2 )
    v4 = *((_QWORD *)a1 + 1) - *((_QWORD *)a2 + 1);
  v5 = 0;
  if ( !v4 )
  {
    v6 = a2 + 16;
    if ( *((_QWORD *)a2 + 5) >= 8uLL )
      v6 = (char *)*((_QWORD *)a2 + 2);
    v7 = a1 + 16;
    if ( *((_QWORD *)a1 + 5) >= 8uLL )
      v7 = (char *)*((_QWORD *)a1 + 2);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, *((_QWORD *)a1 + 4), v6, *((_QWORD *)a2 + 4)) )
    {
      v8 = a2 + 48;
      if ( *((_QWORD *)a2 + 9) >= 8uLL )
        v8 = (char *)*((_QWORD *)a2 + 6);
      v9 = a1 + 48;
      if ( *((_QWORD *)a1 + 9) >= 8uLL )
        v9 = (char *)*((_QWORD *)a1 + 6);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9, *((_QWORD *)a1 + 8), v8, *((_QWORD *)a2 + 8)) )
      {
        v10 = a2 + 80;
        if ( *((_QWORD *)a2 + 13) >= 8uLL )
          v10 = (char *)*((_QWORD *)a2 + 10);
        v11 = a1 + 80;
        if ( *((_QWORD *)a1 + 13) >= 8uLL )
          v11 = (char *)*((_QWORD *)a1 + 10);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v11, *((_QWORD *)a1 + 12), v10, *((_QWORD *)a2 + 12)) )
          return 1;
      }
    }
  }
  return v5;
}
