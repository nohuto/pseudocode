/*
 * XREFs of ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x18043F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804E5BFC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

CheckboxContentElement *__fastcall CheckboxContentElement::`vector deleting destructor'(
        CheckboxContentElement *this,
        char a2)
{
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
