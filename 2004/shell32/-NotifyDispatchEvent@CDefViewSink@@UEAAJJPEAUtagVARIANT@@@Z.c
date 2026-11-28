/*
 * XREFs of ?NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z @ 0x1800BB720
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDefViewSink::NotifyDispatchEvent(CDefViewSink *this, int a2, struct tagVARIANT *a3)
{
  CDefView *v3; // rcx
  __int64 result; // rax

  v3 = (CDefView *)*((_QWORD *)this + 3);
  result = 0LL;
  if ( v3 )
    return CDefView::_FireEvent(v3, a2, a3);
  return result;
}
