/*
 * XREFs of ?DispatchEvent@CPrepareDoneEvent@@UEAAXXZ @ 0x180415120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDoneEvent::DispatchEvent(CPrepareDoneEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 4),
    *((unsigned int *)this + 5));
}
