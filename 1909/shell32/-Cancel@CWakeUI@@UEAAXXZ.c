/*
 * XREFs of ?Cancel@CWakeUI@@UEAAXXZ @ 0x18045B730
 * Callers:
 *     ?OnDismissEvent@CWakeUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18045B8E0 (-OnDismissEvent@CWakeUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWakeUI::Cancel(CWakeUI *this)
{
  if ( *((_DWORD *)this + 14) == -2147467259 )
    *((_DWORD *)this + 14) = -2147023673;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 296LL))(*((_QWORD *)this + 9));
}
