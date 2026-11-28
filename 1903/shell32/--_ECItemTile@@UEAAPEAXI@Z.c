/*
 * XREFs of ??_ECItemTile@@UEAAPEAXI@Z @ 0x1803FA4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CItemTile *__fastcall CItemTile::`vector deleting destructor'(CItemTile *this, char a2)
{
  PropVariantClear((PROPVARIANT *)this + 10);
  PropVariantClear((PROPVARIANT *)this + 9);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
