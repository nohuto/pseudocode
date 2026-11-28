/*
 * XREFs of ??_EConflictInterruptElement@@UAEPAXI@Z @ 0x69B1BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QAEXXZ @ 0x69C32097 (-SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QAEXXZ.c)
 */

ConflictInterruptElement *__thiscall ConflictInterruptElement::`vector deleting destructor'(
        ConflictInterruptElement *this,
        char a2)
{
  void **v3; // esi
  HANDLE ProcessHeap; // eax
  void *v6; // [esp-4h] [ebp-Ch]

  v3 = (void **)((char *)this + 132);
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry((ConflictInterruptElement *)((char *)this + 132));
  if ( *v3 )
  {
    v6 = *v3;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
