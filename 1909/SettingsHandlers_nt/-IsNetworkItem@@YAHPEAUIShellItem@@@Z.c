/*
 * XREFs of ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1801765D4
 * Callers:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x180176394 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180174DD8 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall IsNetworkItem(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int IsNetworkPathW; // edi
  int v4; // ebx
  LPCWSTR pszPath; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]

  IsNetworkPathW = 0;
  pszPath = 0LL;
  if ( (int)GetRelatedItem<IIdentityName>((__int64)a1, a2, a3) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pszPath);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v4 >= 0 )
    {
      IsNetworkPathW = PathIsNetworkPathW(pszPath);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
  return IsNetworkPathW;
}
