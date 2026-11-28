/*
 * XREFs of ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x180037D10
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x18002E764 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCollapsingClient::IsDead(CCollapsingClient *this)
{
  return *((unsigned int *)this + 10);
}
