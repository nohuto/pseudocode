/*
 * XREFs of ??1HANDLERINFO@@QAE@XZ @ 0x69BAFC61
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z @ 0x69BB0705 (-_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall HANDLERINFO::~HANDLERINFO(HANDLERINFO *this)
{
  HDPA *v1; // ecx

  v1 = (HDPA *)((char *)this + 32);
  if ( *v1 )
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(v1);
}
