/*
 * XREFs of ?AddRef@CACLIShellFolder@@WDA@EAAKXZ @ 0x1800F18B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 48));
}
