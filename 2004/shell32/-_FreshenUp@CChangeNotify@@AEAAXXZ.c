/*
 * XREFs of ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180060A78
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180062910 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18027FDA0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x180060AF8 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x180060B98 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x180091DF0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 */

void __fastcall CChangeNotify::_FreshenUp(HWND *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  CIDLNode *v5; // rcx
  int v6; // edi
  CIDLNode *v7; // rcx
  CIDLNode *v8; // rcx

  KillTimer(this[3], 2uLL);
  *((_DWORD *)this + 24) = 0;
  CChangeNotify::_FreshenClients<CAnyAlias>(v2, this + 10);
  v4 = CChangeNotify::_FreshenClients<CRegisteredClient>(v3, this + 9);
  v5 = (CIDLNode *)this[5];
  v6 = v4;
  if ( v5 )
    CIDLNode::_FreshenKids(v5);
  v7 = (CIDLNode *)this[7];
  if ( v7 )
    CIDLNode::_FreshenKids(v7);
  v8 = (CIDLNode *)this[6];
  if ( v8 )
    CIDLNode::_FreshenKids(v8);
  if ( !v6 )
    PostQuitMessage(0);
}
