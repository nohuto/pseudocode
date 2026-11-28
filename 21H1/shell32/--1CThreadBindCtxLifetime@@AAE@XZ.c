/*
 * XREFs of ??1CThreadBindCtxLifetime@@AAE@XZ @ 0x698FFC02
 * Callers:
 *     ?Release@CThreadBindCtxLifetime@@UAGKXZ @ 0x698FFBD0 (-Release@CThreadBindCtxLifetime@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThreadBindCtxLifetime::~CThreadBindCtxLifetime(CThreadBindCtxLifetime *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CThreadBindCtxLifetime::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 48))(
      *(_DWORD *)(*(_DWORD *)v2 + 48),
      v2,
      *((_DWORD *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IBindCtx>((char *)this + 8);
}
