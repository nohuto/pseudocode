/*
 * XREFs of ?GetClientMessage@CNotificationClientData@@UEAAJPEAI@Z @ 0x1802576C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureProxyData@CNotificationClientData@@AEAAXXZ @ 0x180258F38 (-_EnsureProxyData@CNotificationClientData@@AEAAXXZ.c)
 */

__int64 __fastcall CNotificationClientData::GetClientMessage(CNotificationClientData *this, unsigned int *a2)
{
  CNotificationClientData::_EnsureProxyData(this);
  *a2 = *((_DWORD *)this + 12);
  return 0LL;
}
