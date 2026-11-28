/*
 * XREFs of _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$69 @ 0x1800B9450
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch_69(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    354LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 96) = 0;
  std::wstring::assign((char *)(a2 + 64), &pwsz, 0LL);
  v4 = *(_QWORD *)(a2 + 40);
  *(_OWORD *)v4 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 88) = 7LL;
  *(_WORD *)(a2 + 64) = 0;
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(a2 + 96);
  return &loc_1800B9418;
}
