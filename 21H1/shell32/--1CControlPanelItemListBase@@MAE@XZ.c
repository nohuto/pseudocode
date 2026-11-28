/*
 * XREFs of ??1CControlPanelItemListBase@@MAE@XZ @ 0x69972FF5
 * Callers:
 *     ??0CControlPanelAppletList@@QAE@XZ @ 0x698EC319 (--0CControlPanelAppletList@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CControlPanelItemListBase::~CControlPanelItemListBase(CControlPanelItemListBase *this)
{
  HDPA *v1; // ecx

  *(_DWORD *)this = &CControlPanelItemListBase::`vftable';
  v1 = (HDPA *)((char *)this + 8);
  if ( *v1 )
    CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::Destroy(v1);
}
