/*
 * XREFs of ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x180090E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_RTL_SRWLOCK *__fastcall Microsoft::WRL::Details::ModuleBase::GetLock(Microsoft::WRL::Details::ModuleBase *this)
{
  return (_RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
}
