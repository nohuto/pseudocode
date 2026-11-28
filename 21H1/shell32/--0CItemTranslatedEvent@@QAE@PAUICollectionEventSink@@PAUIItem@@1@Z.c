/*
 * XREFs of ??0CItemTranslatedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z @ 0x69C0BBE7
 * Callers:
 *     ?OnItemTranslated@CCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69C0C600 (-OnItemTranslated@CCollectionSink@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z @ 0x69C0BA7E (--0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z.c)
 */

CItemTranslatedEvent *__thiscall CItemTranslatedEvent::CItemTranslatedEvent(
        CItemTranslatedEvent *this,
        struct ICollectionEventSink *a2,
        struct IItem *a3,
        struct IItem *a4)
{
  CCollectionDispatchEvent::CCollectionDispatchEvent(this, a2);
  *(_DWORD *)this = &CItemTranslatedEvent::`vftable';
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = a4;
  (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 4),
    *((_DWORD *)this + 3));
  return this;
}
