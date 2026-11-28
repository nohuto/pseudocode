/*
 * XREFs of ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803D2868
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::DoInvoke @ 0x1803D1BE0 (CSafeElementProxy--InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___--DoInvoke.c)
 * Callees:
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803B9600 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803D0C40 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803D3D5C (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1803D4030 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_s @ 0x1803D4680 (WPP_SF_s_ea_1803D4680.c)
 *     ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z @ 0x1803D617C (-UpdateStatus@ProgressTile@@QEAAJHPEBG@Z.c)
 */

__int64 __fastcall FlowUIBase::OnEntryStatusUpdated(
        FlowUIBase *this,
        const _GUID *guidId,
        int fHasErrored,
        const wchar_t *pszError)
{
  const char *v8; // rax
  const _GUID *v9; // r8
  DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v11; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v8 = GuidRepA(guidId);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, v9, v8);
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, guidId, 0LL);
  if ( RunningShareTile )
  {
    if ( fHasErrored )
      ++this->_cRunningShareErrors;
    v11 = element_cast<ProgressTile>(RunningShareTile);
    ProgressTile::UpdateStatus(v11, fHasErrored, pszError);
  }
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
