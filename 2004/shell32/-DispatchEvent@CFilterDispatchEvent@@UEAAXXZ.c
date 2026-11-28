/*
 * XREFs of ?DispatchEvent@CFilterDispatchEvent@@UEAAXXZ @ 0x180437810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilterDispatchEvent::DispatchEvent(CFilterDispatchEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    (char *)this + 24);
}
