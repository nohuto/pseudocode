/*
 * XREFs of ??0CControlPanelLink@@QEAA@XZ @ 0x1800F1F98
 * Callers:
 *     ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1800F1EF8 (--$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

CControlPanelLink *__fastcall CControlPanelLink::CControlPanelLink(CControlPanelLink *this)
{
  CControlPanelLink *result; // rax

  DirectUI::AccessibleButton::AccessibleButton(this);
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *(_QWORD *)this = &CControlPanelLink::`vftable';
  memset_0((char *)this + 240, 0, 0x60uLL);
  *((_QWORD *)this + 42) = 0LL;
  *((_WORD *)this + 172) = 0;
  *((_DWORD *)this + 87) = -1;
  *((_DWORD *)this + 92) = 0;
  SetRect((LPRECT)((char *)this + 372), 0, 0, 0, 0);
  *((_QWORD *)this + 45) = 0LL;
  result = this;
  *((_BYTE *)this + 352) = 0;
  return result;
}
