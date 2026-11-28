/*
 * XREFs of ?RecordFailFast@details@wil@@YAHJ@Z @ 0x180090EB0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18005660C (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::RecordFailFast(volatile HRESULT hr)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = hr;
  return 1LL;
}
