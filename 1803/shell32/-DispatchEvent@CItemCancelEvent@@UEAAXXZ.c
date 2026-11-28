/*
 * XREFs of ?DispatchEvent@CItemCancelEvent@@UEAAXXZ @ 0x1803AD210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemCancelEvent::DispatchEvent(CItemCancelEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2));
}
