/*
 * XREFs of ??_GCItemEventSink@@AAEPAXI@Z @ 0x699733C5
 * Callers:
 *     _WrapSinkAndAdviseItem@16 @ 0x6992E31D (_WrapSinkAndAdviseItem@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CItemEventSink *__thiscall CItemEventSink::`scalar deleting destructor'(CItemEventSink *this, unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &CItemEventSink::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
