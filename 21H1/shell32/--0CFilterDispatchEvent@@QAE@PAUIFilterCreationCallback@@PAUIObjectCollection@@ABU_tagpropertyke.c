/*
 * XREFs of ??0CFilterDispatchEvent@@QAE@PAUIFilterCreationCallback@@PAUIObjectCollection@@ABU_tagpropertykey@@@Z @ 0x69C0BAAB
 * Callers:
 *     ?OnFiltersCreated@CFilterEventSink@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z @ 0x69C0C4A0 (-OnFiltersCreated@CFilterEventSink@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CFilterDispatchEvent *__thiscall CFilterDispatchEvent::CFilterDispatchEvent(
        CFilterDispatchEvent *this,
        struct IFilterCreationCallback *a2,
        struct IObjectCollection *a3,
        const struct _tagpropertykey *a4)
{
  int v5; // ecx

  *(_DWORD *)this = &CFilterDispatchEvent::`vftable';
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = a3;
  qmemcpy((char *)this + 12, a4, 0x14u);
  (*(void (__thiscall **)(_DWORD, struct IFilterCreationCallback *))(*(_DWORD *)a2 + 4))(
    *(_DWORD *)(*(_DWORD *)a2 + 4),
    a2);
  v5 = *((_DWORD *)this + 2);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), *((_DWORD *)this + 2));
  return this;
}
