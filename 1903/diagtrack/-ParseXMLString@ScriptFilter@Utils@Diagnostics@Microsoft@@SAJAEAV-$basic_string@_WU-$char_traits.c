/*
 * XREFs of ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180184548
 * Callers:
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180183510 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     ??$find@Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBVsz_wstring_view@@_K@Z @ 0x18009431C (--$find@Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x180189B58 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(__int64 *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  int v5; // r9d
  __int64 v6; // rdi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0LL;
LABEL_2:
  if ( v2 >= 7 )
    return 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = std::wstring::find<sz_wstring_view,void>(
           a1,
           (__int64)(&Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedReplacementStrings + 2 * v2),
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
        *((_QWORD *)&unk_18029E0F8 + 2 * v2),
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
