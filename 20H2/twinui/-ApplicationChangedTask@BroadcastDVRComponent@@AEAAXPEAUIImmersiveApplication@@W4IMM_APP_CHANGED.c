/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180035CF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x180035CE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18003A23C (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003A520 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003B510 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18003B5AC (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180059AC8 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180068170 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180071A04 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008FEC4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015E6C8 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180160944 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRA_ea_180160944.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016251C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180164ADC (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x18016709C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, __int64 a2, int a3)
{
  struct IApplicationView **v5; // r13
  struct IApplicationView *v6; // r15
  struct IApplicationView *v7; // rdi
  volatile signed __int32 *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  bool v14; // r15
  BroadcastDVRComponent *v15; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  __int64 *v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rdi
  BroadcastDVRComponent *v20; // rcx
  struct BroadcastDVRActiveAppInfo *v21; // r14
  unsigned int v22; // eax
  __int64 **v23; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  struct BroadcastDVRActiveAppInfo *v26; // rbx
  __int64 v27; // [rsp+38h] [rbp-49h] BYREF
  __int64 v28; // [rsp+40h] [rbp-41h] BYREF
  struct IApplicationView *v29; // [rsp+48h] [rbp-39h] BYREF
  __int64 v30; // [rsp+50h] [rbp-31h] BYREF
  int v31; // [rsp+58h] [rbp-29h] BYREF
  struct BroadcastDVRActiveAppInfo *v32[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v33; // [rsp+70h] [rbp-11h] BYREF
  __int64 v34; // [rsp+78h] [rbp-9h] BYREF
  struct IApplicationView *v35; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v36[8]; // [rsp+88h] [rbp+7h] BYREF
  std::_Ref_count_base *v37; // [rsp+90h] [rbp+Fh]
  __int64 v38; // [rsp+98h] [rbp+17h]
  _BYTE v39[56]; // [rsp+A0h] [rbp+1Fh] BYREF
  bool v40; // [rsp+E8h] [rbp+67h] BYREF
  __int64 v41; // [rsp+F0h] [rbp+6Fh]
  int v42; // [rsp+100h] [rbp+7Fh] BYREF

  v41 = a2;
  v38 = -2LL;
  v30 = 0LL;
  v28 = 0LL;
  v5 = (struct IApplicationView **)(a1 + 344);
  v6 = *(struct IApplicationView **)(a1 + 344);
  v7 = v6;
  v29 = v6;
  if ( v6 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_OWORD *)v32 = 0LL;
  v8 = *(volatile signed __int32 **)(a1 + 360);
  v9 = *(_QWORD *)(a1 + 352);
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v7 = v29;
  }
  v32[1] = (struct BroadcastDVRActiveAppInfo *)v8;
  v32[0] = (struct BroadcastDVRActiveAppInfo *)v9;
  v42 = 0;
  if ( v6 )
  {
    if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v7)(
           v7,
           &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
           &v30) >= 0
      && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 24LL))(v30, &v28) >= 0 )
    {
      v10 = v41;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v28 + 104LL))(v28, v41, &v42) >= 0 )
      {
        if ( v42 )
        {
          if ( a3 == 8 )
          {
            v33 = 0LL;
            v27 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   1LL,
                   &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   &v27) >= 0
              && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 32LL))(v27, &v33) >= 0
              && v9
              && v33 != *(_QWORD *)v9 )
            {
              *(_QWORD *)v9 = v33;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     5LL,
                     &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                     &v27) >= 0 )
              {
                v34 = 0LL;
                (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 32LL))(v27, &v34);
                *(_QWORD *)(v9 + 8) = v34;
              }
              if ( *(_BYTE *)(v9 + 16) )
              {
                v35 = v7;
                Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v35);
                std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v36, v32);
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                  a1 + 320,
                  &v35);
                if ( v37 )
                  std::_Ref_count_base::_Decref(v37);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                v40 = (*(_DWORD *)(v9 + 56) & 2) != 0;
                v14 = *(_BYTE *)(v9 + 16) && (*(_BYTE *)(v9 + 56) & 2) == 0;
                BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
                AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                                    v15,
                                                    (struct BroadcastDVRActiveAppInfo *)v9);
                BroadcastDVRComponent::SendShellNotificationToDVR2(
                  a1,
                  2LL,
                  v9,
                  AppNotificationFlagsFromAppInfo,
                  v14,
                  &v40);
                if ( v40 )
                  *(_DWORD *)(v9 + 56) |= 2u;
                BroadcastDVRComponent::EvaluateAppForGameMode(
                  (BroadcastDVRComponent *)a1,
                  v7,
                  (struct BroadcastDVRActiveAppInfo *)v9);
              }
            }
            v11 = v27;
            if ( v27 )
            {
              v27 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          else if ( a3 == 6 )
          {
            v17 = **(__int64 ***)(a1 + 304);
            v18 = v41;
            while ( 1 )
            {
              if ( v17 == *(__int64 **)(a1 + 304) )
              {
                v7 = v29;
                goto LABEL_17;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v29, v17 + 4);
              if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v29, &v30) >= 0 )
              {
                v31 = 0;
                v19 = v30;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
                if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v28) >= 0
                  && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v28 + 104LL))(v28, v18, &v31) >= 0
                  && v31 )
                {
                  break;
                }
              }
              if ( !*((_BYTE *)v17 + 25) )
              {
                v23 = (__int64 **)v17[2];
                if ( *((_BYTE *)v23 + 25) )
                {
                  for ( i = (__int64 *)v17[1]; !*((_BYTE *)i + 25) && v17 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                    v17 = i;
                  v17 = i;
                }
                else
                {
                  v17 = (__int64 *)v17[2];
                  for ( j = *v23; !*((_BYTE *)j + 25); j = (__int64 *)*j )
                    v17 = j;
                }
              }
            }
            std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v32, v17 + 5);
            v21 = v32[0];
            if ( *(_QWORD *)v32[0] && (*((_BYTE *)v32[0] + 16) || (*((_BYTE *)v32[0] + 56) & 2) != 0) )
            {
              v40 = (*((_DWORD *)v32[0] + 14) & 2) != 0;
              v22 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v20, v32[0]);
              BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v21, v22, 0, &v40);
            }
            v7 = v29;
            if ( v29 == *(struct IApplicationView **)(a1 + 320) )
            {
              ((void (*)(void))std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>)();
              BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
            }
            if ( v7 == *v5 )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 501) )
              {
                *(_BYTE *)(a1 + 501) = 0;
                BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
              }
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(v5);
            }
            if ( *((_BYTE *)v21 + 20) )
              --*(_DWORD *)(a1 + 544);
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
              a1 + 304,
              v39,
              v17);
            v8 = (volatile signed __int32 *)v32[1];
          }
        }
      }
    }
  }
LABEL_17:
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      v26 = v32[1];
      (**(void (__fastcall ***)(struct BroadcastDVRActiveAppInfo *))v32[1])(v32[1]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v26 + 3) )
        (*(void (__fastcall **)(struct BroadcastDVRActiveAppInfo *))(*(_QWORD *)v32[1] + 8LL))(v32[1]);
    }
    v7 = v29;
  }
  if ( v7 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v12 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
}
