/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1802564A4
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802576F0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySour.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>>(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0x70uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v5[1] = GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd;
  v5[2] = GUID_00000038_0000_0000_c000_000000000046;
  v5[3] = GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed;
  v5[4] = GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5;
  v5[5] = GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5;
  v5[6] = GUID_f91c92b6_5dd8_4745_ba2c_8999ff66cb16;
  *a2 = 7;
  *a3 = v5;
  return 0LL;
}
