/*
 * XREFs of ??1CFilterDispatchEvent@@UAE@XZ @ 0x69C0BCDF
 * Callers:
 *     ??_GCFilterDispatchEvent@@UAEPAXI@Z @ 0x69C0BFE0 (--_GCFilterDispatchEvent@@UAEPAXI@Z.c)
 *     ?OnFiltersCreated@CFilterEventSink@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z @ 0x69C0C4A0 (-OnFiltersCreated@CFilterEventSink@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFilterDispatchEvent::~CFilterDispatchEvent(CFilterDispatchEvent *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CFilterDispatchEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<ICapabilities>((int *)this + 2);
}
