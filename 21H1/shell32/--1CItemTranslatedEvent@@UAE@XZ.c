/*
 * XREFs of ??1CItemTranslatedEvent@@UAE@XZ @ 0x69C0BE1F
 * Callers:
 *     ??_GCItemTranslatedEvent@@UAEPAXI@Z @ 0x69C0C100 (--_GCItemTranslatedEvent@@UAEPAXI@Z.c)
 *     ?OnItemTranslated@CCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69C0C600 (-OnItemTranslated@CCollectionSink@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CItemTranslatedEvent::~CItemTranslatedEvent(CItemTranslatedEvent *this)
{
  int v2; // eax
  int v3; // eax

  v2 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CItemTranslatedEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 8),
    *((_DWORD *)this + 3));
  v3 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
}
