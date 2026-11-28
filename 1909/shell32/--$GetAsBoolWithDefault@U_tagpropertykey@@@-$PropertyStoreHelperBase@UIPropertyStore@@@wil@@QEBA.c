/*
 * XREFs of ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1800BF0AC
 * Callers:
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800BF01C (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802F4020 (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18041F038 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180091B18 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x1800BF1E4 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3,
        bool *a4)
{
  __int128 v4; // xmm0
  int v5; // eax
  int FailIf; // ebx
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  v4 = *a2;
  v5 = *((_DWORD *)a2 + 4);
  *a4 = 0;
  pvar.vt = 0;
  v9 = v4;
  v10 = v5;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &pvar);
  if ( FailIf >= 0 )
    FailIf = wil::PropVariant::GetAsBoolean((wil::PropVariant *)&pvar, a4);
  PropVariantClear(&pvar);
  if ( FailIf == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)FailIf;
}
