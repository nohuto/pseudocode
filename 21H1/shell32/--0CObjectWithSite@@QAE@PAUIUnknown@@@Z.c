/*
 * XREFs of ??0CObjectWithSite@@QAE@PAUIUnknown@@@Z @ 0x69900925
 * Callers:
 *     ??0CNavigationSite@@QAE@PAUIUnknown@@@Z @ 0x6995541A (--0CNavigationSite@@QAE@PAUIUnknown@@@Z.c)
 *     ??0CCommandButtonSite@@QAE@PAUIUnknown@@PAUHWND__@@UtagRECT@@@Z @ 0x69B60C93 (--0CCommandButtonSite@@QAE@PAUIUnknown@@PAUHWND__@@UtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CObjectWithSite *__thiscall CObjectWithSite::CObjectWithSite(CObjectWithSite *this, struct IUnknown *a2)
{
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 1) = a2;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
  return this;
}
