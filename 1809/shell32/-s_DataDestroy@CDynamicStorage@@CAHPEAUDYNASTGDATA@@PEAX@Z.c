/*
 * XREFs of ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z @ 0x180372300
 * Callers:
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18037219C (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CDynamicStorage::s_DataDestroy(void *p, void *pData)
{
  CoTaskMemFree(*(LPVOID *)p);
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 1);
  LocalFree(p);
  return 1LL;
}
