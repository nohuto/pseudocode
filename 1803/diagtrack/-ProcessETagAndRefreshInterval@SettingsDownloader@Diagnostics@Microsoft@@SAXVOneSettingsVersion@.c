/*
 * XREFs of ?ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXVOneSettingsVersion@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAVSettingsEndpoint@23@@Z @ 0x1800C6E34
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::ProcessETagAndRefreshInterval(
        __int16 a1,
        __int64 a2,
        unsigned int a3,
        const char *a4,
        __int64 a5)
{
  unsigned int v5; // edi
  _WORD *v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // r10
  unsigned __int64 v12; // r11
  unsigned int v13; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (unsigned int)a4;
  if ( a1 != 2 )
  {
    if ( a1 != 3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        622LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        a4);
      JUMPOUT(0x1800C6F03LL);
    }
    v13 = a3;
    goto LABEL_14;
  }
  if ( *(_QWORD *)(a2 + 16) )
  {
    v6 = (_WORD *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v6 = *(_WORD **)a2;
    v7 = a2;
    v8 = *v6 == 34;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v7 = *(_QWORD *)a2;
    v9 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v7, *(_QWORD *)(a2 + 16), 0LL, 58);
    if ( v9 > v8 && v9 < v12 )
    {
      if ( v11[3] >= 8uLL )
        v11 = (_QWORD *)*v11;
      v13 = _o__wcstoui64((char *)v11 + 2 * v8, 0LL, v10);
LABEL_14:
      if ( v13 )
      {
        if ( v13 < v5 )
          v13 = v5;
        if ( v13 > 0x1C20 )
          v13 = 7200;
        if ( v13 % v5 )
          v13 = v5 + v13 - v13 % v5;
        *(_DWORD *)(a5 + 16) = v13;
      }
    }
  }
}
