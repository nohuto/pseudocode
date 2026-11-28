/*
 * XREFs of ??0CCtrlExtIconBase@@QAE@XZ @ 0x69C56120
 * Callers:
 *     _ControlExtractIcon_CreateInstance@20 @ 0x69C56343 (_ControlExtractIcon_CreateInstance@20.c)
 * Callees:
 *     <none>
 */

CCtrlExtIconBase *__thiscall CCtrlExtIconBase::CCtrlExtIconBase(CCtrlExtIconBase *this)
{
  CCtrlExtIconBase *result; // eax

  *((_DWORD *)this + 280) = 0;
  *((_DWORD *)this + 281) = -1;
  *((_DWORD *)this + 282) = -1;
  *((_WORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  *((_BYTE *)this + 1132) = 0;
  return result;
}
