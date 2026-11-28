/*
 * XREFs of ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z @ 0x1803AAC80
 * Callers:
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x1803AAB24 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CDynamicStorage::s_DataDestroy(void *p, void *pData)
{
  CoTaskMemFree(*(LPVOID *)p);
  SafeRelease<IShellView>((__int64 *)p + 1);
  LocalFree(p);
  return 1LL;
}
