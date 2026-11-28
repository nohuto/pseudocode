/*
 * XREFs of ?StartExternalDrag@SwitchItemThumbnailElement@@UEAAJPEAUIExternalDragCallback@@@Z @ 0x18030ABA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::StartExternalDrag(
        SwitchItemThumbnailElement *this,
        IExternalDragCallback *dragCallback)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, IExternalDragCallback *))(**(_QWORD **)&this->m_metrics.minHeight.pixels + 96LL))(
    *(_QWORD *)&this->m_metrics.minHeight.pixels,
    *(_QWORD *)&this->m_metrics.minHeight.ratio,
    dragCallback);
  return 0LL;
}
