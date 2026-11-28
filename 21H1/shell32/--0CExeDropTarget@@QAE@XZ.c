/*
 * XREFs of ??0CExeDropTarget@@QAE@XZ @ 0x69B5F813
 * Callers:
 *     _CExeDropTarget_CreateInstance@12 @ 0x69B60360 (_CExeDropTarget_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CExeDropTarget *__thiscall CExeDropTarget::CExeDropTarget(CExeDropTarget *this)
{
  CExeDropTarget *result; // eax

  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 137) = 0;
  *(_DWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
