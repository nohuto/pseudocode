/*
 * XREFs of ?TranslateAcceleratorIO@CCalendarControl@@UEAAJPEAUtagMSG@@@Z @ 0x1801BF7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall CCalendarControl::TranslateAcceleratorIO(CCalendarControl *this, struct tagMSG *a2)
{
  HWND v2; // rcx
  LRESULT result; // rax

  v2 = (HWND)*((_QWORD *)this + 8);
  result = 2147549183LL;
  if ( v2 )
    return SendMessageW(v2, a2->message, a2->wParam, a2->lParam);
  return result;
}
