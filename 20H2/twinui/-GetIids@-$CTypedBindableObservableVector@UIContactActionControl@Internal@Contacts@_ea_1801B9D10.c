/*
 * XREFs of ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801B9D10
 * Callers:
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0930 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0940 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800D0940.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0950 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800D0950.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0960 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800D0960.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0970 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800D0970.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0980 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800D0980.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_ff6e21da_4a28_5523_99c2_63f93999354c;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_9cce78a5_0001_5c83_a110_4304cca216e0;
    v6[3] = GUID_29cd4061_8075_560b_bdcb_aa095571def0;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
