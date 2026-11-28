/*
 * XREFs of ??1CSettingsFlowController@@EEAA@XZ @ 0x1803594BC
 * Callers:
 *     ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x180359770 (--_ECSettingsFlowController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802FC988 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSettingsFlowController::~CSettingsFlowController(CSettingsFlowController *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 3) == 0LL;
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  if ( !v1 )
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 16);
  if ( *((_QWORD *)this + 5) )
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 32);
  if ( *((_BYTE *)this + 48) )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
  }
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 32);
  *((_QWORD *)this + 2) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
