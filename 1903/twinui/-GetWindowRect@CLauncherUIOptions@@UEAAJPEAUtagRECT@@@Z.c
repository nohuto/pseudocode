/*
 * XREFs of ?GetWindowRect@CLauncherUIOptions@@UEAAJPEAUtagRECT@@@Z @ 0x180091600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::GetWindowRect(CLauncherUIOptions *this, tagRECT *prc)
{
  *prc = *(tagRECT *)((char *)&this->refCount_.ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference + 4);
  return HIDWORD(this->m_selectionRect.ptr_);
}
