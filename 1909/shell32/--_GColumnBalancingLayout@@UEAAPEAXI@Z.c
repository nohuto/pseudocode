/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x1800F4260
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

DirectUI **__fastcall ColumnBalancingLayout::`scalar deleting destructor'(DirectUI **this, void *a2)
{
  char v3; // bl

  *this = (DirectUI *)&ColumnBalancingLayout::`vftable';
  v3 = (char)a2;
  DirectUI::HFree(this[4], a2);
  DirectUI::Layout::~Layout((DirectUI::Layout *)this);
  if ( (v3 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
