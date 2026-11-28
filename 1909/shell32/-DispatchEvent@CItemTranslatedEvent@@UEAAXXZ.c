/*
 * XREFs of ?DispatchEvent@CItemTranslatedEvent@@UEAAXXZ @ 0x180415070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemTranslatedEvent::DispatchEvent(CItemTranslatedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 72LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    *((_QWORD *)this + 3));
}
