/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800FCAC0
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800FC8D0 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800FC9C0 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 */

__int64 __fastcall CControlPanelItemListBase::EnsureLoaded(CControlPanelItemListBase *this)
{
  unsigned int v1; // ebx
  HDPA v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    v3 = g_pfn_DPA_Create(12);
    *((_QWORD *)this + 2) = v3;
    LOBYTE(v1) = v3 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
