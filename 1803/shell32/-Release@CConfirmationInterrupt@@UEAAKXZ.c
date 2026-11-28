/*
 * XREFs of ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x180350420
 * Callers:
 *     ?Release@CConfirmationInterrupt@@W7EAAKXZ @ 0x1800F4F90 (-Release@CConfirmationInterrupt@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x1803547A8 (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCConfirmationInterrupt@@AEAAPEAXI@Z @ 0x18034E508 (--_GCConfirmationInterrupt@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::Release(CConfirmationInterrupt *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CConfirmationInterrupt::`scalar deleting destructor'(this);
  return v1;
}
