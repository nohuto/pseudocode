/*
 * XREFs of ??_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F7060
 * Callers:
 *     <none>
 * Callees:
 *     ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004C2D0 (--1WorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::WorkItem *__fastcall Microsoft::Diagnostics::WorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::WorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::WorkItem::~WorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
