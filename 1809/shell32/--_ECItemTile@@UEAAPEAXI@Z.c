/*
 * XREFs of ??_ECItemTile@@UEAAPEAXI@Z @ 0x1803FA800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CItemTile *__fastcall CItemTile::`vector deleting destructor'(CItemTile *this, char a2)
{
  PropVariantClear((PROPVARIANT *)this + 10);
  PropVariantClear((PROPVARIANT *)this + 9);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
