/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802817D4
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180284914 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x18028AC50 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803F8AF4 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803F95F0 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803F96C8 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x180009CB8 (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180087F80 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  int FailIf; // ebx
  PWSTR *v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  v8 = *a2;
  propvar.vt = 0;
  v4 = *((_DWORD *)a2 + 4);
  *a3 = 0LL;
  v9 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v8, &propvar);
  if ( FailIf >= 0 )
  {
    if ( CPropVariant::TryStealString((CPropVariant *)&propvar, a3) )
    {
      FailIf = 0;
    }
    else
    {
      *a3 = 0LL;
      if ( propvar.vt )
        FailIf = PropVariantToStringAlloc(&propvar, v6);
      else
        FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
