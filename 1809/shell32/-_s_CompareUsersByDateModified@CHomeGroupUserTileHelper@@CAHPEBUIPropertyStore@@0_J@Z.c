/*
 * XREFs of ?_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CAHPEBUIPropertyStore@@0_J@Z @ 0x1804F3800
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1804F3180 (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprop.c)
 */

__int64 __fastcall CHomeGroupUserTileHelper::_s_CompareUsersByDateModified(__int64 p1, __int64 p2, LPARAM lParam)
{
  unsigned int v4; // ebx
  FILETIME FileTime1; // [rsp+20h] [rbp-30h] BYREF
  PROPERTYKEY v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+60h] [rbp+10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+78h] [rbp+28h] BYREF

  v9 = p1;
  if ( p1 )
    (*(void (__fastcall **)(__int64, __int64, LPARAM))(*(_QWORD *)p1 + 8LL))(p1, p2, lParam);
  v8 = p2;
  if ( p2 )
    (*(void (__fastcall **)(__int64, __int64, LPARAM))(*(_QWORD *)p2 + 8LL))(p2, p2, lParam);
  v7 = PKEY_DateModified;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(&v9, (__int128 *)&v7, &FileTime1) >= 0 )
  {
    v7 = PKEY_DateModified;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(&v8, (__int128 *)&v7, &FileTime2) >= 0 )
      v4 = CompareFileTime(&FileTime1, &FileTime2);
    else
      v4 = 1;
  }
  else
  {
    v4 = -1;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v9);
  return v4;
}
