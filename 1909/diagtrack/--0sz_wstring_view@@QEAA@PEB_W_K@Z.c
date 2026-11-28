/*
 * XREFs of ??0sz_wstring_view@@QEAA@PEB_W_K@Z @ 0x1800A0BD8
 * Callers:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A284 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180154650 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

sz_wstring_view *__fastcall sz_wstring_view::sz_wstring_view(sz_wstring_view *this, const wchar_t *a2, __int64 a3)
{
  int pExceptionObject; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  if ( a2[a3] )
  {
    pExceptionObject = -2147483625;
    throw (long *)&pExceptionObject;
  }
  return this;
}
