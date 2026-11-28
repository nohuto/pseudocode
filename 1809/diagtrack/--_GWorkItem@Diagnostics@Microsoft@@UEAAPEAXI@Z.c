/*
 * XREFs of ??_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180142450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141F08 (--1WorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::WorkItem *__fastcall Microsoft::Diagnostics::WorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::WorkItem *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::WorkItem::~WorkItem(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
