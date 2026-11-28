/*
 * XREFs of ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180134A58
 * Callers:
 *     ?Parse@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180133710 (-Parse@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilterNode@Di.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800A025C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_K0G@Z @ 0x18013897C (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_K0G@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 j; // r8
  unsigned __int16 *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r8
  unsigned __int64 i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    for ( i = 0LL; i < 7; ++i )
    {
      for ( j = 0LL; ; j = v7 + 1 )
      {
        v6 = (unsigned __int16 *)(&Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedReplacementStrings)[i];
        v7 = std::wstring::find(a1, v6, j);
        if ( v7 == -1 )
          break;
        v8 = -1LL;
        do
          ++v8;
        while ( v6[v8] );
        std::wstring::replace(
          (_DWORD)a1,
          v7,
          v8,
          (_DWORD)a4,
          Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedChars[i]);
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
                           a4);
  }
  return 0LL;
}
