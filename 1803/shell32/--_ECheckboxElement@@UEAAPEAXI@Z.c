/*
 * XREFs of ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x1803D18D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180008CE0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CheckboxElement *__fastcall CheckboxElement::`vector deleting destructor'(CheckboxElement *this, char a2)
{
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)&g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
