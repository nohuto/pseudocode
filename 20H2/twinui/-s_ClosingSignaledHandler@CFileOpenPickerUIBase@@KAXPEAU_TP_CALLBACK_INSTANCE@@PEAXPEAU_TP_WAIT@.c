/*
 * XREFs of ?s_ClosingSignaledHandler@CFileOpenPickerUIBase@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1802F8F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerUIBase::s_ClosingSignaledHandler(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3,
        int a4)
{
  if ( a4 == 258 )
    SetEvent(a2);
}
