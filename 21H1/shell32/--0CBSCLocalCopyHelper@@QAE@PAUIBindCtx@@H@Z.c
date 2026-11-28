/*
 * XREFs of ??0CBSCLocalCopyHelper@@QAE@PAUIBindCtx@@H@Z @ 0x69C3C409
 * Callers:
 *     ?_CreateUrlmonBindCtx@@YGJPAUIBindCtx@@HPAPAU1@PAPAUIBindStatusCallback@@@Z @ 0x69C3C7C5 (-_CreateUrlmonBindCtx@@YGJPAUIBindCtx@@HPAPAU1@PAPAUIBindStatusCallback@@@Z.c)
 * Callees:
 *     <none>
 */

CBSCLocalCopyHelper *__thiscall CBSCLocalCopyHelper::CBSCLocalCopyHelper(
        CBSCLocalCopyHelper *this,
        IUnknown *punk,
        int a3)
{
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
  *((_DWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 6) = a3;
  IUnknown_Set((IUnknown **)this + 5, punk);
  return this;
}
