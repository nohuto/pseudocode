/*
 * XREFs of ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18020F644
 * Callers:
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020E870 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     ??$find@Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBVsz_wstring_view@@_K@Z @ 0x18007604C (--$find@Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x180211A80 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(_QWORD *a1)
{
  unsigned __int64 v2; // rbx
  int v3; // r8d
  __int64 v4; // rax
  int v5; // r9d
  int v6; // edi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
LABEL_2:
  if ( v2 >= 7 )
    return 0LL;
  v3 = 0;
  while ( 1 )
  {
    v4 = std::wstring::find<sz_wstring_view,void>(
           a1,
           (__int128 *)&Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedReplacementStrings + v2,
           v3);
    v6 = v4;
    if ( v4 == -1 )
    {
      ++v2;
      goto LABEL_2;
    }
    try
    {
      std::wstring::replace(
        (_DWORD)a1,
        v4,
        *((_QWORD *)&unk_1802DB448 + 2 * v2),
        v5,
        *((_WORD *)&Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedChars + v2));
      v3 = v6 + 1;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1B3,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
                             v7);
    }
  }
}
