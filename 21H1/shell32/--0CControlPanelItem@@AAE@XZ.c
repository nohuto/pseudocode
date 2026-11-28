/*
 * XREFs of ??0CControlPanelItem@@AAE@XZ @ 0x698AA4AF
 * Callers:
 *     ?s_Create@CControlPanelItem@@SGJPAPAV1@@Z @ 0x698AA478 (-s_Create@CControlPanelItem@@SGJPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

CControlPanelItem *__thiscall CControlPanelItem::CControlPanelItem(CControlPanelItem *this)
{
  *((_DWORD *)this + 522) = 1;
  *((_DWORD *)this + 516) = 0;
  *((_DWORD *)this + 517) = 0;
  *((_DWORD *)this + 518) = 0;
  *((_BYTE *)this + 2076) = 0;
  *((_DWORD *)this + 520) = 0;
  *((_DWORD *)this + 521) = 0;
  *(_WORD *)this = 0;
  *((_WORD *)this + 260) = 0;
  *((_WORD *)this + 520) = 0;
  return this;
}
