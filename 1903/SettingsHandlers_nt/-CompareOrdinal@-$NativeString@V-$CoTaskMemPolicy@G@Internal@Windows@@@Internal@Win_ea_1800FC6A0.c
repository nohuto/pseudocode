/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800FC6A0
 * Callers:
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800FC664 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG@Z @ 0x1800FC690 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180102F30 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180108C2C (-_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x180109600 (-_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BW4_WWAN_AUTH_PROTOC.c)
 *     ?DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A6630 (-DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v4; // rax
  const WCHAR *v5; // rcx
  int v6; // r9d

  v3 = &pszDefault;
  v4 = a1[1];
  v5 = *a1;
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
    a2 = &pszDefault;
  if ( v4 == (const WCHAR *)-1LL )
  {
    if ( v5 )
    {
      do
        v4 = (const WCHAR *)((char *)v4 + 1);
      while ( v5[(_QWORD)v4] );
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  if ( v5 )
    v3 = v5;
  return CompareStringOrdinal(v3, (int)v4, a2, v6, 0);
}
