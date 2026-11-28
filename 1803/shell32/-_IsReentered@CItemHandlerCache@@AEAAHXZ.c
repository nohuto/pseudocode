/*
 * XREFs of ?_IsReentered@CItemHandlerCache@@AEAAHXZ @ 0x18032A0FC
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x180329490 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x180329E70 (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemHandlerCache::_IsReentered(CItemHandlerCache *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 18) || GetCurrentThreadId() == *((_QWORD *)this + 6) )
    return 1;
  return v1;
}
