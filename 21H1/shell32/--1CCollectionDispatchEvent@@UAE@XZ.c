/*
 * XREFs of ??1CCollectionDispatchEvent@@UAE@XZ @ 0x69C0BC93
 * Callers:
 *     ??0CItemMovedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z @ 0x69C0BB8B (--0CItemMovedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCollectionDispatchEvent::~CCollectionDispatchEvent(CCollectionDispatchEvent *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
}
