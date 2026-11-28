/*
 * XREFs of ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1803ACC08
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1803ADBFC (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180183F3C (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

HRESULT __fastcall DirectUI::DuiPVLTrigger::TriggerContentTransition(
        DirectUI::DuiPVLTrigger *this,
        DirectUI::DynamicArray<DirectUI::Element *,0> *pelSources,
        DirectUI::DynamicArray<DirectUI::Element *,0> *pelDests,
        DirectUI::Element *peParent,
        tagPOINT ptOffset,
        int nLayoutPos,
        unsigned int *pdwCookie)
{
  HRESULT result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))this->m_pde->TriggerContentTransition)(
             this->m_pde,
             pelSources,
             pelDests,
             peParent,
             ptOffset,
             nLayoutPos,
             pdwCookie);
  return result;
}
