/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18002ED38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x18002ED20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002F400 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030F30 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18003243C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800349EC (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180045754 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180049910 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18013A570 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017BA4C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18017DD64 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017F76C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801819C0 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180183C7C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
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
  __int64 v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rdi
  BroadcastDVRComponent *v20; // rcx
  struct BroadcastDVRActiveAppInfo *v21; // r14
  unsigned int v22; // eax
  __int64 i; // rax
  std::_Ref_count_base *v24; // rbx
  __int64 v25; // [rsp+38h] [rbp-49h] BYREF
  __int64 v26; // [rsp+40h] [rbp-41h] BYREF
  struct IApplicationView *v27; // [rsp+48h] [rbp-39h] BYREF
  __int64 v28; // [rsp+50h] [rbp-31h] BYREF
  int v29; // [rsp+58h] [rbp-29h] BYREF
  struct BroadcastDVRActiveAppInfo *v30[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v31; // [rsp+70h] [rbp-11h] BYREF
  __int64 v32; // [rsp+78h] [rbp-9h] BYREF
  struct IApplicationView *v33; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v34[8]; // [rsp+88h] [rbp+7h] BYREF
  std::_Ref_count_base *v35; // [rsp+90h] [rbp+Fh]
  __int64 v36; // [rsp+98h] [rbp+17h]
  _BYTE v37[56]; // [rsp+A0h] [rbp+1Fh] BYREF
  bool v38; // [rsp+E8h] [rbp+67h] BYREF
  __int64 v39; // [rsp+F0h] [rbp+6Fh]
  int v40; // [rsp+100h] [rbp+7Fh] BYREF

  v39 = a2;
  v36 = -2LL;
  v28 = 0LL;
  v26 = 0LL;
  v5 = (struct IApplicationView **)(a1 + 344);
  v6 = *(struct IApplicationView **)(a1 + 344);
  v7 = v6;
  v27 = v6;
  if ( v6 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_OWORD *)v30 = 0LL;
  v8 = *(volatile signed __int32 **)(a1 + 360);
  v9 = *(_QWORD *)(a1 + 352);
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v7 = v27;
  }
  v30[1] = (struct BroadcastDVRActiveAppInfo *)v8;
  v30[0] = (struct BroadcastDVRActiveAppInfo *)v9;
  v40 = 0;
  if ( v6 )
  {
    if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v7)(
           v7,
           &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2,
           &v28) >= 0
      && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 24LL))(v28, &v26) >= 0 )
    {
      v10 = v39;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 104LL))(v26, v39, &v40) >= 0 )
      {
        if ( v40 )
        {
          if ( a3 == 8 )
          {
            v31 = 0LL;
            v25 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   1LL,
                   &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   &v25) >= 0
              && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &v31) >= 0
              && v9
              && v31 != *(_QWORD *)v9 )
            {
              *(_QWORD *)v9 = v31;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     5LL,
                     &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                     &v25) >= 0 )
              {
                v32 = 0LL;
                (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &v32);
                *(_QWORD *)(v9 + 8) = v32;
              }
              if ( *(_BYTE *)(v9 + 16) )
              {
                v33 = v7;
                Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v33);
                std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v34, v30);
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                  a1 + 320,
                  &v33);
                if ( v35 )
                  std::_Ref_count_base::_Decref(v35);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                v38 = (*(_DWORD *)(v9 + 56) & 2) != 0;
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
                  &v38);
                if ( v38 )
                  *(_DWORD *)(v9 + 56) |= 2u;
                BroadcastDVRComponent::EvaluateAppForGameMode(
                  (BroadcastDVRComponent *)a1,
                  v7,
                  (struct BroadcastDVRActiveAppInfo *)v9);
              }
            }
            v11 = v25;
            if ( v25 )
            {
              v25 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          else if ( a3 == 6 )
          {
            v17 = **(_QWORD **)(a1 + 304);
            v18 = v39;
            while ( 1 )
            {
              if ( v17 == *(_QWORD *)(a1 + 304) )
              {
                v7 = v27;
                goto LABEL_17;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v27, v17 + 32);
              if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v27, &v28) >= 0 )
              {
                v29 = 0;
                v19 = v28;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
                if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v26) >= 0
                  && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 104LL))(v26, v18, &v29) >= 0
                  && v29 )
                {
                  break;
                }
              }
              if ( !*(_BYTE *)(v17 + 25) )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v17 + 16) + 25LL) )
                {
                  for ( i = *(_QWORD *)(v17 + 8); !*(_BYTE *)(i + 25) && v17 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
                    v17 = i;
                }
                else
                {
                  i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min();
                }
                v17 = i;
              }
            }
            std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v30, v17 + 40);
            v21 = v30[0];
            if ( *(_QWORD *)v30[0] && (*((_BYTE *)v30[0] + 16) || (*((_BYTE *)v30[0] + 56) & 2) != 0) )
            {
              v38 = (*((_DWORD *)v30[0] + 14) & 2) != 0;
              v22 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v20, v30[0]);
              BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v21, v22, 0, &v38);
            }
            v7 = v27;
            if ( v27 == *(struct IApplicationView **)(a1 + 320) )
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
              v37,
              v17);
            v8 = (volatile signed __int32 *)v30[1];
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
      v24 = v30[1];
      (**(void (__fastcall ***)(struct BroadcastDVRActiveAppInfo *))v30[1])(v30[1]);
      std::_Ref_count_base::_Decwref(v24);
    }
    v7 = v27;
  }
  if ( v7 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v12 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
}
