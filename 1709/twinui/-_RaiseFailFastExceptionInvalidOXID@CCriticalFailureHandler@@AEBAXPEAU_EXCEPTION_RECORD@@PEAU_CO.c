/*
 * XREFs of ?_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@AEBAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x18010EB2C
 * Callers:
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x180471578 (-_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCriticalFailureHandler::_RaiseFailFastExceptionInvalidOXID(
        CCriticalFailureHandler *this,
        _EXCEPTION_RECORD *per,
        _CONTEXT *pContextRecord,
        DWORD flags)
{
  RaiseFailFastException(per, pContextRecord, flags);
}
