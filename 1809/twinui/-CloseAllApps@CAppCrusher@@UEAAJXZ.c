/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x1801095C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180015350 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18010B90C (-_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAllApps(IUnknown **this)
{
  HRESULT Service; // edi
  void *v3; // rbx
  int v4; // eax
  unsigned __int32 v5; // ebx
  unsigned int i; // esi
  struct IImmersiveApplicationArray *v7; // rbx
  void *v9; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *v10; // [rsp+38h] [rbp-18h] BYREF
  int v11[2]; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v14; // [rsp+80h] [rbp+30h] BYREF
  char v15; // [rsp+88h] [rbp+38h] BYREF
  struct IImmersiveApplicationArray *v16; // [rsp+90h] [rbp+40h] BYREF
  struct IImmersiveApplication *v17; // [rsp+98h] [rbp+48h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &ppvOut);
  if ( Service < 0 )
    goto LABEL_16;
  *(_QWORD *)v11 = 0LL;
  v3 = ppvOut;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  if ( (*(int (__fastcall **)(void *, _QWORD, void *, GUID *, int *))(*(_QWORD *)v3 + 72LL))(
         v3,
         0LL,
         &unk_1804A9068,
         &GUID_8d294980_9ce1_42ac_8f77_11fa93d47324,
         v11) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 24LL))(*(_QWORD *)v11);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Service = IUnknown_QueryService(
              this[4],
              &SID_ViewEventDispatcher,
              &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
              (void **)&v10);
  if ( Service < 0 )
  {
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
LABEL_16:
    v5 = Service;
    goto LABEL_17;
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              &v9);
  if ( Service < 0 )
  {
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    goto LABEL_15;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Service = CAppCrusher::_GetImmersiveApplicationArray((CAppCrusher *)this, &v16);
  if ( Service < 0 )
  {
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    goto LABEL_14;
  }
  v14 = 0;
  v4 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v16 + 24LL))(
         v16,
         &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    for ( i = 0; i < v14; ++i )
    {
      v17 = 0LL;
      v7 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v7 + 32LL))(
             v7,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v17) >= 0 )
      {
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64, char *))(*(_QWORD *)v9 + 96LL))(
          v9,
          v17,
          10LL,
          &v15);
        CAppCrusher::_PerformPostTerminationTasks(this, v17, v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  return v5;
}
