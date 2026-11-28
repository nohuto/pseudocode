/*
 * XREFs of ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@_NPA_N@Z @ 0x698CB06C
 * Callers:
 *     ?IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z @ 0x698CB017 (-IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YG_NPAUIShellItem@@@Z @ 0x69B33944 (-IShellItem_ShouldForceDownload@@YG_NPAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PA_N@Z @ 0x698CB0A2 (--$GetAsBoolean@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpro.c)
 */

int __stdcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        bool *a7)
{
  bool *v7; // ebx
  int result; // eax
  int v9[5]; // [esp-18h] [ebp-24h] BYREF

  v7 = a7;
  qmemcpy(v9, &a1, sizeof(v9));
  result = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
             v9[0],
             v9[1],
             v9[2],
             v9[3],
             v9[4],
             a7);
  if ( result == -2147023728 )
  {
    result = 0;
    *v7 = 0;
  }
  return result;
}
