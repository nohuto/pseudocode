/*
 * XREFs of ??_GCImagePrefetchWorkItem@@EEAAPEAXI@Z @ 0x1802E9C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x1802E9A48 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 */

CImagePrefetchWorkItem *__fastcall CImagePrefetchWorkItem::`scalar deleting destructor'(
        CImagePrefetchWorkItem *this,
        char a2)
{
  CImagePrefetchWorkItem::~CImagePrefetchWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
