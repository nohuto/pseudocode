/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$39 @ 0x18006A135
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch_39(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 728),
    145LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
    (const char *)v3);
  *(_WORD *)(*(_QWORD *)(a2 + 112) + 40LL) = 1;
  return &loc_18006A060;
}
