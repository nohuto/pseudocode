/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800AD0A8
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800ACCEC (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ProviderGroupInfo::operator==(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  char v5; // r11
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  _QWORD *v10; // r8
  _QWORD *v11; // rcx
  _QWORD *v12; // r8
  _QWORD *v13; // rcx

  v4 = *a1 - *a2;
  if ( *a1 == *a2 )
    v4 = a1[1] - a2[1];
  v5 = 0;
  if ( !v4 )
  {
    v6 = a2 + 2;
    v7 = a1 + 2;
    v8 = a2[4];
    if ( a2[5] >= 8uLL )
      v6 = (_QWORD *)*v6;
    v9 = v7[2];
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v7, v9, v6, v8) )
    {
      v10 = a2 + 6;
      v11 = a1 + 6;
      if ( a2[9] >= 8uLL )
        v10 = (_QWORD *)*v10;
      if ( a1[9] >= 8uLL )
        v11 = (_QWORD *)*v11;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v11, a1[8], v10, a2[8]) )
      {
        v12 = a2 + 10;
        v13 = a1 + 10;
        if ( a2[13] >= 8uLL )
          v12 = (_QWORD *)*v12;
        if ( a1[13] >= 8uLL )
          v13 = (_QWORD *)*v13;
        if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v13, a1[12], v12, a2[12]) )
          return 1;
      }
    }
  }
  return v5;
}
