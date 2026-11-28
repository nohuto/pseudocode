/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@123@PAKPAPAU_GUID@@@Z @ 0x69C56C05
 * Callers:
 *     ?GetIids@CItemCommandBase@@UAGJPAKPAPAU_GUID@@@Z @ 0x69C582B0 (-GetIids@CItemCommandBase@@UAGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICustomPropertyProvider@Data@Xaml@UI@Windows@@UIPropertyValueProvider@Storage@Internal@8@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69C57F8B (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICustomProperty.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v3; // ebx
  SIZE_T v5; // [esp-4h] [ebp-18h]
  int v7; // [esp+Ch] [ebp-8h] BYREF

  LODWORD(v5) = 160;
  *a3 = 0;
  *a2 = 0;
  v3 = (GUID *)CoTaskMemAlloc(v5);
  if ( !v3 )
    return -2147024882;
  v7 = 6;
  *v3 = _GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v3[1] = _GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  v3[2] = _GUID_00000038_0000_0000_c000_000000000046;
  v3[3] = _GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85;
  v3[4] = _GUID_e5af3542_ca67_4081_995b_709dd13792df;
  v3[5] = _GUID_daf77a4f_c27a_4298_9ac6_2922c45e7da6;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>::FillArrayWithIid(
    &v7,
    v3);
  *a2 = 10;
  *a3 = v3;
  return 0;
}
