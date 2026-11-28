/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x1803850E8
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x18006A8A8 (-_SetText@CInfoPaneInner@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180068310 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  unsigned int v2; // ebx
  DirectUI::DUIXmlParser *v3; // rcx
  __int64 v5; // [rsp+28h] [rbp-40h]
  struct DirectUI::Element *v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(this) )
    return (unsigned int)DUI_CreateElementFromResource(v3, 33LL, L"InfoPane", this, 0LL, v5, &v6);
  return v2;
}
