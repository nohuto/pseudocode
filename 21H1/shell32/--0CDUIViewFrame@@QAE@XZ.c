/*
 * XREFs of ??0CDUIViewFrame@@QAE@XZ @ 0x698B1728
 * Callers:
 *     _CDUIViewFrame_CreateInstance@12 @ 0x698B1680 (_CDUIViewFrame_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CDUIViewFrame *__thiscall CDUIViewFrame::CDUIViewFrame(CDUIViewFrame *this)
{
  *(_DWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_DWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_DWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_DWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 40) = 0;
  return this;
}
