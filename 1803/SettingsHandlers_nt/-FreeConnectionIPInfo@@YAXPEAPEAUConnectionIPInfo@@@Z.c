/*
 * XREFs of ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800E565C
 * Callers:
 *     ?_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7704 (-_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E1238 (-_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??_GConnectionIPInfo@@QEAAPEAXI@Z @ 0x1800E54BC (--_GConnectionIPInfo@@QEAAPEAXI@Z.c)
 *     ?_FreeStringList@@YAXAEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800E6D10 (-_FreeStringList@@YAXAEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@@Z.c)
 */

void __fastcall FreeConnectionIPInfo(LPVOID **a1)
{
  LPVOID *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    _FreeStringList(*a1);
    _FreeStringList(v1 + 6);
    _FreeStringList(v1 + 12);
    _FreeStringList(v1 + 30);
    _FreeStringList(v1 + 36);
    _FreeStringList(v1 + 18);
    _FreeStringList(v1 + 24);
    _FreeStringList(v1 + 42);
    CoTaskMemFree(v1[48]);
    CoTaskMemFree(v1[49]);
    CoTaskMemFree(v1[50]);
    CoTaskMemFree(v1[51]);
    CoTaskMemFree(v1[52]);
    ConnectionIPInfo::`scalar deleting destructor'((ConnectionIPInfo *)v1);
    *a1 = 0LL;
  }
}
