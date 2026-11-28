/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801D3F50
 * Callers:
 *     ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CE540 (-GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::GetIids(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_9d117221_55ec_414f_8253_2d8e18d9c08c;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_c90f3112_643f_4ab0_ae2d_24c0c2d8db8c;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
