/*
 * XREFs of ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x18002DBF0
 * Callers:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x18002E6A8 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 * Callees:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800303DC (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800324A0 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 */

__int64 __fastcall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (int)CChangeNotify::RemoveClient(
              *((CChangeNotify **)this + 6),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
              *((_DWORD *)this + 21),
              this) >= 0 )
  {
    CChangeNotify::ActivateAliases(
      *((CChangeNotify **)this + 6),
      0,
      *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
      *((_DWORD *)this + 9));
    return 1;
  }
  return v2;
}
