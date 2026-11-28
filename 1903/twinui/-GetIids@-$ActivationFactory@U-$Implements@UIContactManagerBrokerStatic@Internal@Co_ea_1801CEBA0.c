/*
 * XREFs of ?GetIids@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801CEBA0
 * Callers:
 *     ?GetIids@CContactManagerBroker@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CE240 (-GetIids@CContactManagerBroker@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CE250 (-GetIids@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Contacts@Applic.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CE260 (-GetIids@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Co_ea_1800CE260.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        CContactManagerBroker *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_720c12cb_9f1d_41de_ac92_0139b7bf7c61;
    v6[2] = GUID_bc3049e0_e1b3_43cc_99cb_75f46c5ec88d;
    v6[3] = GUID_69edba0b_366f_4531_81d8_b6817803c393;
    *iidCount = 4;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
