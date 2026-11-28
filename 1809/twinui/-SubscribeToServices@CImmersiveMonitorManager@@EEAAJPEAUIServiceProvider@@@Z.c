/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800282F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18004BA80 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x18004C41C (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060A78 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060B58 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorManager::SubscribeToServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r13
  unsigned __int64 v5; // r14
  signed int CurrentApartmentId; // esi
  int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v10; // [rsp+90h] [rbp+40h] BYREF
  __int64 v11; // [rsp+98h] [rbp+48h] BYREF

  v4 = (char *)this - 88;
  v5 = ((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88);
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v5 + 0x2C)) || *(_DWORD *)(v5 + 40) == -3 )
    goto LABEL_7;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v10);
  if ( CurrentApartmentId >= 0 && (_DWORD)v10 != *(_DWORD *)(v5 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  else
LABEL_7:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v5) ? 0x8001010E : 0;
  AcquireSRWLockExclusive(&SRWLock);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v11);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v11 + 24LL))(
           v11,
           26LL,
           ((unsigned __int64)this + 32) & -(__int64)(v4 != 0LL),
           (char *)this + 156);
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
      v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v10);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &unk_1804A7140,
               1LL,
               ((unsigned __int64)this + 24) & -(__int64)(v4 != 0LL),
               (char *)this + 160);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
               a2,
               &IID_IImmersiveSystemMode,
               &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
               &v10);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 ((unsigned __int64)this + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64),
                 (char *)this + 164);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        if ( v7 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 22);
          v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &IID_IEdgeUiDeviceManager,
                 &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                 (char *)this + 176);
          if ( v7 == -2147467263 )
            v7 = 0;
          if ( v7 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 23);
            v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &IID_IProjectionManager,
                   &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
                   (char *)this + 184);
            if ( v7 == -2147467263 )
              v7 = 0;
            if ( v7 >= 0 )
            {
              (*(void (__fastcall **)(char *, struct IServiceProvider *))(*((_QWORD *)this - 7) + 24LL))(
                (char *)this - 56,
                a2);
              v7 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(v4, 0LL);
              (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 7) + 24LL))((char *)this - 56, 0LL);
              CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((char *)this + 248);
              *((_BYTE *)this + 280) = v7 >= 0;
            }
          }
        }
      }
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v11);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v5);
  return (unsigned int)v7;
}
