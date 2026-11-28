/*
 * XREFs of ?Done@CWakeUI@@UEAAXXZ @ 0x1804827B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWakeUI::Done(CWakeUI *this)
{
  *((_DWORD *)this + 14) = 0;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 296LL))(*((_QWORD *)this + 9));
}
