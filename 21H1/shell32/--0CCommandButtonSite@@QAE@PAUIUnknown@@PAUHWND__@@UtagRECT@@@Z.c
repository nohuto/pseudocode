/*
 * XREFs of ??0CCommandButtonSite@@QAE@PAUIUnknown@@PAUHWND__@@UtagRECT@@@Z @ 0x69B60C93
 * Callers:
 *     ?s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x69B61F25 (-s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QAE@PAUIUnknown@@@Z @ 0x69900925 (--0CObjectWithSite@@QAE@PAUIUnknown@@@Z.c)
 */

CCommandButtonSite *__thiscall CCommandButtonSite::CCommandButtonSite(
        CCommandButtonSite *this,
        struct IUnknown *a2,
        HWND a3,
        struct tagRECT a4)
{
  CCommandButtonSite *result; // eax

  CObjectWithSite::CObjectWithSite(this, a2);
  *((_DWORD *)this + 5) = a3;
  *((_DWORD *)this + 6) = a4.left;
  result = this;
  *(_DWORD *)this = &CCommandButtonSite::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCommandButtonSite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 3) = &CCommandButtonSite::`vftable'{for `ICommandButtonInfo'};
  *((_DWORD *)this + 7) = a4.top;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 8) = a4.right;
  *((_DWORD *)this + 9) = a4.bottom;
  return result;
}
