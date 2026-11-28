/*
 * XREFs of _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch$85 @ 0x18016D815
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch_85(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 240) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1880),
    171LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)v3);
  **(_DWORD **)(a2 + 432) = 0;
  return &loc_18016D783;
}
