/*
 * XREFs of ?Cancel@CWakeUI@@UEAAXXZ @ 0x180459CF0
 * Callers:
 *     ?OnDismissEvent@CWakeUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180459EA0 (-OnDismissEvent@CWakeUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWakeUI::Cancel(CWakeUI *this)
{
  if ( *((_DWORD *)this + 14) == -2147467259 )
    *((_DWORD *)this + 14) = -2147023673;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 296LL))(*((_QWORD *)this + 9));
}
