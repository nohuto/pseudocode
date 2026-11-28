/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x18001F728 (-IsWindowsServer@@YA_NXZ.c)
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180020880 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180020C14 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180022E24 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180051CD0 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180084C50 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SubscribeToServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // r14
  BroadcastDVRComponent *v7; // rcx
  int IsExclusiveNexusEnabledInRegistry; // eax
  int v9; // eax
  int v10; // eax
  NTSTATUS v11; // eax
  __int64 v13; // rdx
  int CallbackContext; // [rsp+20h] [rbp-30h]
  int CallbackContexta; // [rsp+20h] [rbp-30h]
  __int64 v16[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v16[1] = -2LL;
  if ( IsWindowsServer() )
    return 0LL;
  v16[0] = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v16);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 830LL;
  }
  else
  {
    v6 = (char *)this - 56;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v16[0] + 24LL))(
           v16[0],
           ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 56) >> 64),
           (char *)this + 192);
    v5 = v4;
    if ( v4 < 0 )
    {
      v13 = 831LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 29);
      v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (char *)this + 232);
      v5 = v4;
      if ( v4 < 0 )
      {
        v13 = 834LL;
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 96LL))(
               *((_QWORD *)this + 29),
               ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
               (char *)this + 196);
        v5 = v4;
        if ( v4 < 0 )
        {
          v13 = 835LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((char *)this + 216);
          v4 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((char *)this + 216);
          v5 = v4;
          if ( v4 < 0 )
          {
            v13 = 838LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v19);
            v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                   a2,
                   &IID_IImmersiveSessionIdleDetector,
                   &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                   &v19);
            v5 = v4;
            if ( v4 < 0 )
            {
              v13 = 841LL;
            }
            else
            {
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v19 + 32LL))(
                     v19,
                     ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
                     (char *)this + 204);
              v5 = v4;
              if ( v4 < 0 )
              {
                v13 = 842LL;
              }
              else
              {
                Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
                v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
                       a2,
                       &SID_ImmersiveShellHookService,
                       &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                       &v18);
                v5 = v4;
                if ( v4 < 0 )
                {
                  v13 = 845LL;
                }
                else
                {
                  CallbackContext = (_DWORD)this + 208;
                  v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64))(*(_QWORD *)v18 + 24LL))(
                         v18,
                         &unk_1804A5988,
                         1LL,
                         ((unsigned __int64)this + 104) & -(__int64)(this != (BroadcastDVRComponent *)56));
                  v5 = v4;
                  if ( v4 >= 0 )
                  {
                    IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
                                                          v7,
                                                          (bool *)this + 420);
                    if ( IsExclusiveNexusEnabledInRegistry < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x351,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry,
                        CallbackContext);
                    v9 = BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)((char *)this - 56));
                    if ( v9 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x352,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)v9,
                        CallbackContext);
                    v10 = BroadcastDVRComponent::InitializeGameBarWatchDog((BroadcastDVRComponent *)((char *)this - 56));
                    if ( v10 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x354,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)v10,
                        CallbackContext);
                    v11 = RtlSubscribeWnfStateChangeNotification(
                            (PVOID *)this + 60,
                            WNF_SHEL_LOGON_COMPLETE,
                            0,
                            BroadcastDVRComponent::StaticShellReadyWNFCallback,
                            (char *)this - 56,
                            0LL,
                            0,
                            0);
                    if ( v11 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x361,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)v11,
                        CallbackContexta);
                    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
                    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v19);
                    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v16);
                    return 0LL;
                  }
                  v13 = 846LL;
                }
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v4,
    CallbackContext);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v16);
  return v5;
}
