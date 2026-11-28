/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__ @ 0x18025A2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__()
{
  off_180391E00 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  if ( qword_180391EB8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180391EB8 + 16LL))(qword_180391EB8);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&off_180391E00);
}
