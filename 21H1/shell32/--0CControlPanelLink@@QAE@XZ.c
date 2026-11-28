/*
 * XREFs of ??0CControlPanelLink@@QAE@XZ @ 0x698DF34B
 * Callers:
 *     ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x698DF2EE (--$CreateAndInit@VCControlPanelLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CControlPanelLink *__thiscall CControlPanelLink::CControlPanelLink(CControlPanelLink *this)
{
  CControlPanelLink *result; // eax
  size_t v3; // [esp-4h] [ebp-10h]

  DirectUI::AccessibleButton::AccessibleButton(this);
  *(_DWORD *)this = &CControlPanelLink::`vftable';
  LODWORD(v3) = 68;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  memset((char *)this + 152, 0, v3);
  *((_DWORD *)this + 57) = -1;
  *((_DWORD *)this + 55) = 0;
  *((_WORD *)this + 112) = 0;
  *((_DWORD *)this + 60) = 0;
  SetRect((LPRECT)((char *)this + 244), 0, 0, 0, 0);
  *((_DWORD *)this + 59) = 0;
  result = this;
  *((_BYTE *)this + 232) = 0;
  return result;
}
