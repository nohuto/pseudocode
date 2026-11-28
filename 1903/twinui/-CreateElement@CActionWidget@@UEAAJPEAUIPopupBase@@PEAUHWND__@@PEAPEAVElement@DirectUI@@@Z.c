/*
 * XREFs of ?CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180456F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x18037BCEC (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 */

__int64 __fastcall CActionWidget::CreateElement(
        CActionWidget *this,
        IPopupBase *pOwner,
        HWND__ *__formal,
        DirectUI::Element **ppeWidget)
{
  DirectUI::Element *v5; // [rsp+20h] [rbp-28h]
  unsigned int *v6; // [rsp+28h] [rbp-20h]

  return SettingsButton::Create(
           this->_spszTitle._pszStringData,
           this->_spszAccId._pszStringData,
           pOwner,
           this->_spfAction.ptr_,
           v5,
           v6,
           ppeWidget);
}
