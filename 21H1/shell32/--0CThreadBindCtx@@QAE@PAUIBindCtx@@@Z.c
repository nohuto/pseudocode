/*
 * XREFs of ??0CThreadBindCtx@@QAE@PAUIBindCtx@@@Z @ 0x699777BE
 * Callers:
 *     _TBCGetBindCtx @ 0x699068E5 (_TBCGetBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CThreadBindCtx *__thiscall CThreadBindCtx::CThreadBindCtx(CThreadBindCtx *this, struct IBindCtx *a2)
{
  *(_DWORD *)this = &CThreadBindCtx::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IBindCtx *))a2->AddRef)(a2->AddRef, a2);
  return this;
}
