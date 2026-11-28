/*
 * XREFs of ??0CAutoComplete@@QEAA@XZ @ 0x1800CEF28
 * Callers:
 *     CAutoComplete_CreateInstance @ 0x1800CC620 (CAutoComplete_CreateInstance.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::CAutoComplete(CAutoComplete *this)
{
  HRESULT v2; // eax
  CAutoComplete *result; // rax

  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 6) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  v2 = SHCoInitialize();
  *((_QWORD *)this + 143) = 0LL;
  *((_QWORD *)this + 148) = 0LL;
  *((_QWORD *)this + 153) = 0LL;
  *((_QWORD *)this + 165) = 0LL;
  *((_QWORD *)this + 166) = 0LL;
  *((_QWORD *)this + 142) = 0LL;
  *((_DWORD *)this + 341) = v2;
  result = this;
  *((_DWORD *)this + 312) = 0x80000000;
  return result;
}
