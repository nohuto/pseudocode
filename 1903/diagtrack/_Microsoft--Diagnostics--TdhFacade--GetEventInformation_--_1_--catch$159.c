/*
 * XREFs of _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::catch$159 @ 0x180285C5A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::catch_159(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax

  v2 = *(_DWORD **)(a2 + 184);
  if ( v2 )
    *v2 = 9;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 600),
    (void *)0x18D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
    (const char *)0x8007000ELL);
  return &loc_180285BDD;
}
