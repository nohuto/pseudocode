/*
 * XREFs of ??1CGrep@@QAE@XZ @ 0x69A5C545
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D0A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CGrep::~CGrep(CGrep *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)this + 8))(*(_DWORD *)(**(_DWORD **)this + 8), *(_DWORD *)this);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 1);
  LocalFree(*((HLOCAL *)this + 28));
  LocalFree(*((HLOCAL *)this + 31));
}
