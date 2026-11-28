/*
 * XREFs of ?UIActivateIO@CAppInstanceView@@UEAAJHPEAUtagMSG@@@Z @ 0x1802EF550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::UIActivateIO(CAppInstanceView *this, __int64 a2, struct tagMSG *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagMSG *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           a2,
           a3);
}
