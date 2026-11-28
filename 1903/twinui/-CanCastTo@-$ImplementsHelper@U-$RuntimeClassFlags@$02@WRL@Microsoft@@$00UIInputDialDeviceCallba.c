/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802780EC
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180278230 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInputDialExperienceM.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  __int64 v7; // r10
  unsigned int v8; // edx
  __int64 v10; // rcx

  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_05a91e30_7d83_4311_bf17_0819267535a8);
  v8 = 0;
  if ( IsEqualGUID )
  {
    *v5 = v7;
    return 0LL;
  }
  else
  {
    v10 = v7 + 8;
    if ( *v6 == 1337586361
      && v6[1] == *(_DWORD *)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data2
      && v6[2] == *(_DWORD *)GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4
      && v6[3] == *(_DWORD *)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4[4]
      || (v10 = v7 + 16, *v6 == -1738762077)
      && v6[1] == *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2
      && v6[2] == *(_DWORD *)GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4
      && v6[3] == *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4]
      || (v10 = v7 + 24, *v6 == 1260763374)
      && v6[1] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
      && v6[2] == *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
      && v6[3] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4]
      || (v10 = v7 + 32, *v6 == -189734543)
      && v6[1] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
      && v6[2] == *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
      && v6[3] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
    {
      *v5 = v10;
    }
    else if ( *v6 == -979731908
           && v6[1] == *(_DWORD *)&GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data2
           && v6[2] == *(_DWORD *)GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4
           && v6[3] == *(_DWORD *)&GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4[4] )
    {
      *v5 = v7 + 40;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
