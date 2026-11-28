/*
 * XREFs of _Microsoft::Diagnostics::FileInfoFilterDef::ParseFromXml_::_1_::catch$10 @ 0x1802C2775
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016653C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ParseFromXml_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0x111,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                           a4);
  return 0LL;
}
