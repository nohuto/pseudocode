/*
 * XREFs of ??1CGrepConditionEvaluator@@UAE@XZ @ 0x69A5C5A8
 * Callers:
 *     ??_GCGrepConditionEvaluator@@UAEPAXI@Z @ 0x69A5C7E0 (--_GCGrepConditionEvaluator@@UAEPAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x69A5C4C1 (--1CConditionEvaluator@@UAE@XZ.c)
 */

void __thiscall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 31);
  v2 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CConditionEvaluator::~CConditionEvaluator(this);
}
