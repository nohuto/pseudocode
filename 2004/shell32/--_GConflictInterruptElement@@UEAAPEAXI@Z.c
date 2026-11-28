/*
 * XREFs of ??_GConflictInterruptElement@@UEAAPEAXI@Z @ 0x180301FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ @ 0x180469988 (-SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

ConflictInterruptElement *__fastcall ConflictInterruptElement::`scalar deleting destructor'(
        ConflictInterruptElement *this,
        char a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 200);
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry((ConflictInterruptElement *)((char *)this + 200));
  CZeroInitNew::operator delete(*v2);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
