/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801122C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180096D90 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180107CE8 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x18010E3F0 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x18010E58C (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x18010E984 (-IsWindowsServer@@YA_NXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18010EE64 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SubscribeToServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char *v7; // r14
  BroadcastDVRComponent *v8; // rcx
  int IsExclusiveNexusEnabledInRegistry; // eax
  int v11; // eax
  int v12; // eax
  NTSTATUS v13; // eax
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v14[1] = -2LL;
  if ( !IsWindowsServer() )
  {
    v14[0] = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 751LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
      return v5;
    }
    v7 = (char *)this - 56;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v14[0] + 24LL))(
           v14[0],
           ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 56) >> 64),
           (char *)this + 184);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 752LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           (char *)this + 224);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 755LL;
      goto LABEL_20;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 28) + 88LL))(
           *((_QWORD *)this + 28),
           ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
           (char *)this + 188);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 756LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)this + 26);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 26);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 759LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           &v17);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 762LL;
      goto LABEL_20;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v17 + 32LL))(
           v17,
           ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
           (char *)this + 196);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 763LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v16);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 766LL;
      goto LABEL_20;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v16 + 24LL))(
           v16,
           &unk_1804AF900,
           1LL,
           ((unsigned __int64)this + 104) & -(__int64)(this != (BroadcastDVRComponent *)56),
           (char *)this + 200);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 767LL;
      goto LABEL_20;
    }
    IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(v8, (bool *)this + 388);
    if ( IsExclusiveNexusEnabledInRegistry < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        770LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry);
    v11 = BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)((char *)this - 56));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        771LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v11);
    v12 = BroadcastDVRComponent::InitializeGameBarWatchDog((BroadcastDVRComponent *)((char *)this - 56));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        773LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v12);
    v13 = RtlSubscribeWnfStateChangeNotification(
            (PVOID *)this + 56,
            WNF_SHEL_LOGON_COMPLETE,
            0,
            (PWNF_USER_CALLBACK)BroadcastDVRComponent::StaticShellReadyWNFCallback,
            (char *)this - 56,
            0LL,
            0,
            0);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        786LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  }
  return 0LL;
}
