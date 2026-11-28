/*
 * XREFs of ?s_ClosingSignaledHandler@CFileOpenPickerUIBase@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18035DF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerUIBase::s_ClosingSignaledHandler(
        _TP_CALLBACK_INSTANCE *__formal,
        void *pvContext,
        _TP_WAIT *a3,
        int result)
{
  if ( result == 258 )
    SetEvent(pvContext);
}
