/*
 * XREFs of ??0CProgressDialogUI@@QAE@XZ @ 0x69BBF014
 * Callers:
 *     ?Create@CProgressDialogUI@@SGJPAPAVElement@DirectUI@@HPAVCProgressDialog@@@Z @ 0x69BBF413 (-Create@CProgressDialogUI@@SGJPAPAVElement@DirectUI@@HPAVCProgressDialog@@@Z.c)
 * Callees:
 *     <none>
 */

CProgressDialogUI *__thiscall CProgressDialogUI::CProgressDialogUI(CProgressDialogUI *this)
{
  DirectUI::HWNDElement::HWNDElement(this);
  *(_DWORD *)this = &CProgressDialogUI::`vftable';
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 47) = 0;
  return this;
}
