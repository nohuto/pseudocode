/*
 * XREFs of ??_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F4F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8A1C (--1WorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
