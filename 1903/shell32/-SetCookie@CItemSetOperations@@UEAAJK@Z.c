/*
 * XREFs of ?SetCookie@CItemSetOperations@@UEAAJK@Z @ 0x1800CEA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetCookie(CItemSetOperations *this, int a2)
{
  *((_DWORD *)this + 26) = a2;
  return 0LL;
}
