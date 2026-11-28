/*
 * XREFs of ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x18043F880
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804E61AC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

CheckboxElement *__fastcall CheckboxElement::`vector deleting destructor'(CheckboxElement *this, char a2)
{
  if ( *((int *)this + 54) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 54) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
