/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801BF350
 * Callers:
 *     ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B8A60 (-GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAKPEAPEAU_GUID.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B8A70 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCont_ea_1800B8A70.c)
 *     ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B8A80 (-GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAKPEAPEAU_GU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_7c925755_3e48_42b4_8677_76372267033f;
    v6[1] = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
    v6[2] = GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895;
    v6[3] = GUID_00000038_0000_0000_c000_000000000046;
    v6[4] = GUID_290b2e5f_e401_48dd_a86b_694d4839f734;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
