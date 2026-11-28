/*
 * XREFs of ??0CRegTreeOptions@@QAE@XZ @ 0x69B99FB1
 * Callers:
 *     _CRegTreeOptions_CreateInstance@12 @ 0x69B9DE30 (_CRegTreeOptions_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CRegTreeOptions *__thiscall CRegTreeOptions::CRegTreeOptions(CRegTreeOptions *this)
{
  CRegTreeOptions *result; // eax

  *(_DWORD *)this = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 5) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
