/*
 * XREFs of ?GetIids@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18016A260
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18006B600 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionCont.c)
 *     ?GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18006B6F0 (-GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAKPEAPE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetIids(
        Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_7c925755_3e48_42b4_8677_76372267033f;
    v6[1] = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
    v6[2] = GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895;
    v6[3] = GUID_00000038_0000_0000_c000_000000000046;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
