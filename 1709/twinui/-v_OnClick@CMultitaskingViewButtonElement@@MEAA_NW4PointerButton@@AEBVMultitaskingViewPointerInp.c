/*
 * XREFs of ?v_OnClick@CMultitaskingViewButtonElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802F80B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMultitaskingViewButtonElement::v_OnClick(
        CMultitaskingViewButtonElement *this,
        __int64 button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  if ( (_DWORD)button == 1 )
    return ((__int64 (__fastcall *)(CMultitaskingViewButtonElement *, __int64, const MultitaskingViewPointerInputArgs *))this->InvokeElement)(
             this,
             button,
             eventArgs);
  else
    return 0;
}
