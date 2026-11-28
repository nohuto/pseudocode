/*
 * XREFs of ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x1802C1810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDropListControlBase::v_DestroyActiveWindow(CDropListControlBase *this)
{
  *((_QWORD *)this + 15) = 0LL;
  SafeDestroyWindow((HWND *)this + 41);
}
