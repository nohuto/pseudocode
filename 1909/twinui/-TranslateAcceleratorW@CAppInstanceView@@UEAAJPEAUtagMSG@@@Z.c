/*
 * XREFs of ?TranslateAcceleratorW@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x18030EB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorW(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(**((_QWORD **)this + 39) + 40LL))(
           *((_QWORD *)this + 39),
           a2);
}
