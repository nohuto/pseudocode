/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180031D70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x180034BE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001CD18 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001CD64 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180034C58 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180093B44 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180096DB8 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180096E00 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180096EA0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010ED3C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18010EE64 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180111A28 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, __int64 a2, int a3)
{
  struct IApplicationView **v5; // r13
  __int64 v6; // rbx
  struct IApplicationView *v7; // rdi
  volatile signed __int32 *v8; // r15
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  BroadcastDVRComponent *v13; // rcx
  __int64 *v14; // rbx
  __int64 v15; // rdi
  BroadcastDVRComponent *v16; // rcx
  struct BroadcastDVRActiveAppInfo *v17; // r14
  __int64 **v18; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  __int64 v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-41h] BYREF
  struct IApplicationView *v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  int v25; // [rsp+58h] [rbp-29h] BYREF
  struct BroadcastDVRActiveAppInfo *v26[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v27; // [rsp+70h] [rbp-11h] BYREF
  __int64 v28; // [rsp+78h] [rbp-9h] BYREF
  struct IApplicationView *v29; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v30[8]; // [rsp+88h] [rbp+7h] BYREF
  std::_Ref_count_base *v31; // [rsp+90h] [rbp+Fh]
  __int64 v32; // [rsp+98h] [rbp+17h]
  _BYTE v33[56]; // [rsp+A0h] [rbp+1Fh] BYREF
  bool v34; // [rsp+E8h] [rbp+67h]
  int v36; // [rsp+100h] [rbp+7Fh] BYREF

  v32 = -2LL;
  v24 = 0LL;
  v21 = 0LL;
  v5 = (struct IApplicationView **)(a1 + 336);
  v6 = *(_QWORD *)(a1 + 336);
  v7 = (struct IApplicationView *)v6;
  v23 = (struct IApplicationView *)v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_OWORD *)v26 = 0LL;
  v8 = *(volatile signed __int32 **)(a1 + 352);
  v9 = *(_QWORD *)(a1 + 344);
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v7 = v23;
  }
  v26[1] = (struct BroadcastDVRActiveAppInfo *)v8;
  v26[0] = (struct BroadcastDVRActiveAppInfo *)v9;
  v36 = 0;
  if ( v6 )
  {
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v23, &v24) >= 0 )
    {
      v12 = v24;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v21) >= 0
        && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v21 + 104LL))(v21, a2, &v36) >= 0
        && v36 )
      {
        if ( a3 == 8 )
        {
          v27 = 0LL;
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 1LL,
                 &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v22) >= 0
            && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, &v27) >= 0
            && v7
            && v9
            && v27 != *(_QWORD *)v9 )
          {
            *(_QWORD *)v9 = v27;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                   a2,
                   5LL,
                   &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   &v22) >= 0 )
            {
              v28 = 0LL;
              (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, &v28);
              *(_QWORD *)(v9 + 8) = v28;
            }
            if ( *(_BYTE *)(v9 + 16) )
            {
              v29 = v7;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
              std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v30, v26);
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                a1 + 312,
                &v29);
              if ( v31 )
                std::_Ref_count_base::_Decref(v31);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
              v34 = (*(_DWORD *)(v9 + 56) & 2) != 0;
              BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
              BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v13, (struct BroadcastDVRActiveAppInfo *)v9);
              BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v9);
              if ( v34 )
                *(_DWORD *)(v9 + 56) |= 2u;
              BroadcastDVRComponent::EvaluateAppForGameMode(
                (BroadcastDVRComponent *)a1,
                v7,
                (struct BroadcastDVRActiveAppInfo *)v9);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
        else if ( a3 == 6 )
        {
          v14 = **(__int64 ***)(a1 + 296);
          while ( 1 )
          {
            if ( v14 == *(__int64 **)(a1 + 296) )
            {
              v7 = v23;
              goto LABEL_6;
            }
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v23, v14 + 4);
            if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v23, &v24) >= 0 )
            {
              v25 = 0;
              v15 = v24;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v21) >= 0
                && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v21 + 104LL))(v21, a2, &v25) >= 0
                && v25 )
              {
                break;
              }
            }
            if ( !*((_BYTE *)v14 + 25) )
            {
              v18 = (__int64 **)v14[2];
              if ( *((_BYTE *)v18 + 25) )
              {
                for ( i = (__int64 *)v14[1]; !*((_BYTE *)i + 25) && v14 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                  v14 = i;
                v14 = i;
              }
              else
              {
                v14 = (__int64 *)v14[2];
                for ( j = *v18; !*((_BYTE *)j + 25); j = (__int64 *)*j )
                  v14 = j;
              }
            }
          }
          std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v26, v14 + 5);
          v17 = v26[0];
          if ( *(_QWORD *)v26[0] && (*((_BYTE *)v26[0] + 16) || (*((_BYTE *)v26[0] + 56) & 2) != 0) )
          {
            BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v16, v26[0]);
            BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v17);
          }
          v7 = v23;
          if ( v23 == *(struct IApplicationView **)(a1 + 312) )
          {
            std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 312);
            BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
          }
          if ( v7 == *v5 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 344) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 445) )
            {
              *(_BYTE *)(a1 + 445) = 0;
              BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
            }
            std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(v5);
          }
          if ( *((_BYTE *)v17 + 20) )
            --*(_DWORD *)(a1 + 488);
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
            a1 + 296,
            v33,
            v14);
          v8 = (volatile signed __int32 *)v26[1];
        }
      }
    }
  }
LABEL_6:
  if ( v8 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
  if ( v7 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v10 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
