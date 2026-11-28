/*
 * XREFs of ??0CManageLibraryLocationBase@@QAE@XZ @ 0x69BFC218
 * Callers:
 *     ??0CManageLibraryDialog@@QAE@XZ @ 0x69BFC1B2 (--0CManageLibraryDialog@@QAE@XZ.c)
 *     ??0CLibraryPropHandler@@QAE@XZ @ 0x69C9F127 (--0CLibraryPropHandler@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CManageLibraryLocationBase *__thiscall CManageLibraryLocationBase::CManageLibraryLocationBase(
        CManageLibraryLocationBase *this)
{
  CManageLibraryLocationBase *result; // eax

  *(_DWORD *)this = &CManageLibraryLocationBase::`vftable'{for `ICommDlgBrowser'};
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 83) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CManageLibraryLocationBase::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CManageLibraryLocationBase::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 3) = &CManageLibraryLocationBase::`vftable'{for `CSaveLocationPropertyBag'};
  *((_DWORD *)this + 84) = 1;
  return result;
}
