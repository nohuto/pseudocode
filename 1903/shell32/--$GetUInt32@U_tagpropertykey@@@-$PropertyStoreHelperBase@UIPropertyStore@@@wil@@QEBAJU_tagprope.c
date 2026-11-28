/*
 * XREFs of ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180004120
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180003F88 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1802023C8 (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803A8870 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x1804200B0 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x18043E72C (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 *     GetCommandsForItem @ 0x180477E38 (GetCommandsForItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        LONG *a3)
{
  int v3; // eax
  __int128 v4; // xmm0
  __int64 v6; // rcx
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_DWORD *)a2 + 4);
  v4 = *a2;
  *a3 = 0;
  v6 = *a1;
  v10 = v3;
  pvar.vt = 0;
  v9 = v4;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(v6, &v9, &pvar);
  if ( v7 >= 0 )
  {
    if ( !pvar.vt )
      v7 = -2147023728;
    if ( v7 >= 0 )
    {
      if ( pvar.vt == 19 )
        *a3 = pvar.lVal;
      else
        v7 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v7;
}
