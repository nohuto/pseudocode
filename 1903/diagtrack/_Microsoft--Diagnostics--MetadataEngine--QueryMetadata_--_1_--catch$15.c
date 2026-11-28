/*
 * XREFs of _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$15 @ 0x1800B95B7
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch_15(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 120),
    315LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
    (const char *)v3);
  return &loc_1800B959E;
}
