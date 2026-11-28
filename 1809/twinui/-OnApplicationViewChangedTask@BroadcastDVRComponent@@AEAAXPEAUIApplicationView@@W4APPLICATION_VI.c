/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003D160
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x18003D140 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180169858 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x18001D394 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18001D534 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180020C14 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003C4C8 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x18003DF98 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x18003E228 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18003E2F4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18003E8F4 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x18003F5F4 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003F68C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180041C74 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180043C8C (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800A6364 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EE980 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObje.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800EF064 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180117CA4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x180160B6C (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180160CEC (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180163014 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x180164D00 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180166C78 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180166DAC (-NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180167230 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180168E6C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        __int64 a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  BroadcastDVRComponent *v6; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  __int64 v8; // r10
  __int64 v9; // r10
  int v10; // eax
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // rbx
  BroadcastDVRComponent *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r10
  _QWORD *v17; // rdx
  __int64 *v18; // rax
  _QWORD *v19; // rcx
  volatile signed __int32 *v20; // rdx
  std::_Ref_count_base *v21; // rax
  std::_Ref_count_base *v22; // rcx
  char v23; // bl
  BroadcastDVRComponent *v24; // rcx
  std::_Ref_count_base *v25; // r9
  unsigned int v26; // eax
  __int64 v27; // r9
  HWND v28; // r12
  _DWORD *v29; // rax
  _DWORD *v30; // rcx
  std::_Ref_count_base *v31; // r8
  HWND v32; // r13
  int v33; // eax
  int v34; // eax
  std::_Ref_count_base *v35; // rcx
  char *v36; // rbx
  int v37; // eax
  std::_Ref_count_base *v38; // rcx
  std::_Ref_count_base *v39; // rax
  int v40; // r8d
  struct IApplicationView *v41; // rcx
  std::_Ref_count_base *v42; // r14
  std::_Ref_count_base *v43; // r12
  __int64 v44; // rcx
  volatile signed __int32 *v45; // rbx
  std::_Ref_count_base *v46; // rcx
  char v47; // al
  std::_Ref_count_base *v48; // rax
  int v49; // ebx
  BroadcastDVRComponent *v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rbx
  __int128 v53; // xmm6
  __int64 v54; // r15
  _DWORD *v55; // rax
  _DWORD *v56; // rdi
  _DWORD *v57; // r12
  volatile int *v58; // rdx
  std::_Ref_count_base *v59; // rbx
  int v60; // [rsp+20h] [rbp-258h]
  int v61; // [rsp+20h] [rbp-258h]
  _BOOL8 v62; // [rsp+30h] [rbp-248h] BYREF
  std::_Ref_count_base *v63[2]; // [rsp+38h] [rbp-240h] BYREF
  char v64; // [rsp+48h] [rbp-230h] BYREF
  bool v65; // [rsp+49h] [rbp-22Fh] BYREF
  bool v66; // [rsp+4Ah] [rbp-22Eh] BYREF
  bool v67; // [rsp+4Bh] [rbp-22Dh] BYREF
  bool v68; // [rsp+4Ch] [rbp-22Ch] BYREF
  bool v69[3]; // [rsp+4Dh] [rbp-22Bh] BYREF
  int v70; // [rsp+50h] [rbp-228h]
  HWND hWnd; // [rsp+58h] [rbp-220h] BYREF
  HWND v72; // [rsp+60h] [rbp-218h] BYREF
  DWORD dwProcessId; // [rsp+68h] [rbp-210h] BYREF
  struct IApplicationView *v74; // [rsp+70h] [rbp-208h] BYREF
  __int16 v75; // [rsp+78h] [rbp-200h] BYREF
  int v76; // [rsp+7Bh] [rbp-1FDh]
  int v77; // [rsp+80h] [rbp-1F8h]
  __int64 v78; // [rsp+88h] [rbp-1F0h]
  __int64 v79; // [rsp+90h] [rbp-1E8h]
  HSTRING string; // [rsp+98h] [rbp-1E0h]
  std::_Ref_count_base *v81; // [rsp+A0h] [rbp-1D8h]
  std::_Ref_count_base *v82[2]; // [rsp+A8h] [rbp-1D0h]
  struct IApplicationView *v83; // [rsp+B8h] [rbp-1C0h] BYREF
  std::_Ref_count_base *v84[2]; // [rsp+C0h] [rbp-1B8h]
  __int128 v85; // [rsp+D0h] [rbp-1A8h]
  struct IApplicationView *v86; // [rsp+E0h] [rbp-198h]
  __int128 v87; // [rsp+E8h] [rbp-190h]
  int v88; // [rsp+F8h] [rbp-180h]
  int v89; // [rsp+100h] [rbp-178h]
  int v90; // [rsp+108h] [rbp-170h]
  std::_Ref_count_base *v91; // [rsp+110h] [rbp-168h]
  __int64 v92; // [rsp+118h] [rbp-160h]
  std::_Ref_count_base *v93; // [rsp+120h] [rbp-158h]
  std::_Ref_count_base *v94; // [rsp+128h] [rbp-150h]
  struct IApplicationView *v95; // [rsp+130h] [rbp-148h] BYREF
  __int64 v96; // [rsp+138h] [rbp-140h] BYREF
  std::_Ref_count_base *v97; // [rsp+140h] [rbp-138h]
  __int128 v98; // [rsp+148h] [rbp-130h]
  _QWORD v99[5]; // [rsp+158h] [rbp-120h] BYREF
  __int64 *v100; // [rsp+180h] [rbp-F8h]
  __int64 v101; // [rsp+188h] [rbp-F0h]
  wil::details::in1diag3 *v102; // [rsp+190h] [rbp-E8h]
  LPCWSTR pwsz; // [rsp+198h] [rbp-E0h]
  __int64 v104; // [rsp+1A0h] [rbp-D8h]
  __int64 v105; // [rsp+1A8h] [rbp-D0h]
  struct IApplicationView *v106; // [rsp+1B0h] [rbp-C8h]
  char v107[8]; // [rsp+1B8h] [rbp-C0h] BYREF
  _QWORD *v108; // [rsp+1C0h] [rbp-B8h]
  __int64 v109; // [rsp+1C8h] [rbp-B0h]
  _DWORD *v110; // [rsp+1D0h] [rbp-A8h]
  __int64 v111; // [rsp+1D8h] [rbp-A0h]
  char *v112; // [rsp+1E0h] [rbp-98h]
  char *v113; // [rsp+1E8h] [rbp-90h]
  char *v114; // [rsp+1F0h] [rbp-88h]
  char *v115; // [rsp+1F8h] [rbp-80h]
  char v116; // [rsp+200h] [rbp-78h] BYREF
  HSTRING v117; // [rsp+210h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v105 = -2LL;
  v70 = 0;
  v74 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)v63 = 0LL;
  hWnd = 0LL;
  v72 = 0LL;
  LOBYTE(v62) = 0;
  if ( a3 != 7 && a3 )
  {
    if ( a3 == 9 )
    {
      if ( a2 == *(struct IApplicationView **)(a1 + 320) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v63, a1 + 328);
        if ( (GetWindowLongW(*((HWND *)v63[0] + 1), -16) & 0x20000000) != 0 && *(_QWORD *)v63[0] )
        {
          v66 = (*((_DWORD *)v63[0] + 14) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v63[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 3LL, v8, AppNotificationFlagsFromAppInfo, 0, &v66, v62);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 320);
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v63[0] + 6)) )
        {
          v9 = *((_QWORD *)v63[0] + 8);
          if ( v9 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, bool))(*(_QWORD *)v9 + 48LL))(
                    v9,
                    *(_QWORD *)v63[0],
                    2LL,
                    *((_QWORD *)v63[0] + 6),
                    *((_BYTE *)v63[0] + 19) == 0);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xC7B,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v10);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
      }
    }
    else
    {
      if ( a3 != 2 )
        goto LABEL_123;
      v11 = *(__int64 **)(a1 + 304);
      v12 = (__int64 *)v11[1];
      v13 = v11;
      if ( *((_BYTE *)v12 + 25) )
        goto LABEL_23;
      do
      {
        if ( v12[4] >= (unsigned __int64)a2 )
        {
          v13 = v12;
          v12 = (__int64 *)*v12;
        }
        else
        {
          v12 = (__int64 *)v12[2];
        }
      }
      while ( !*((_BYTE *)v12 + 25) );
      if ( v13 == v11 || (unsigned __int64)a2 < v13[4] )
LABEL_23:
        v13 = *(__int64 **)(a1 + 304);
      if ( v13 == v11 )
        goto LABEL_123;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v63, v13 + 5);
      if ( *((_BYTE *)v63[0] + 20) )
        --*(_DWORD *)(a1 + 520);
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        a1 + 304,
        v107,
        v13);
      if ( *((_BYTE *)v63[0] + 16) )
      {
        v67 = (*((_DWORD *)v63[0] + 14) & 2) != 0;
        v15 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, v63[0]);
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v16, v15, 0, &v67, v62);
        BroadcastDVRTraceProvider::GameExit();
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
      }
      if ( a2 == *(struct IApplicationView **)(a1 + 320) )
      {
        ((void (*)(void))std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>)();
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
      }
    }
    if ( a2 == *(struct IApplicationView **)(a1 + 344) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 477) )
      {
        *(_BYTE *)(a1 + 477) = 0;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 368), (_QWORD *)(a1 + 344));
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(a1 + 376, a1 + 352);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 344);
    }
LABEL_123:
    v59 = v63[1];
    if ( v63[1] && _InterlockedExchangeAdd((volatile signed __int32 *)v63[1] + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v59)(v59);
      std::_Ref_count_base::_Decwref(v59);
    }
    if ( a2 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return;
  }
  v17 = *(_QWORD **)(a1 + 304);
  v18 = (__int64 *)v17[1];
  v19 = v17;
  if ( !*((_BYTE *)v18 + 25) )
  {
    do
    {
      if ( v18[4] >= (unsigned __int64)a2 )
      {
        v19 = v18;
        v18 = (__int64 *)*v18;
      }
      else
      {
        v18 = (__int64 *)v18[2];
      }
    }
    while ( !*((_BYTE *)v18 + 25) );
    if ( v19 != v17 && (unsigned __int64)a2 >= v19[4] )
    {
      v108 = v19;
      v20 = (volatile signed __int32 *)v19[6];
      v21 = (std::_Ref_count_base *)v19[5];
      if ( v20 )
        _InterlockedIncrement(v20 + 2);
      v22 = v63[1];
      v63[1] = (std::_Ref_count_base *)v20;
      v63[0] = v21;
      if ( v22 )
      {
        std::_Ref_count_base::_Decref(v22);
        v21 = v63[0];
      }
      if ( (*((_BYTE *)v21 + 56) & 1) == 0 && *(_QWORD *)v21 )
        goto LABEL_89;
      v23 = *((_BYTE *)v21 + 16);
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        a2,
        (std::_Ref_count_base *)((char *)v21 + 16),
        (bool *)&v62,
        &hWnd,
        &v72);
      *(_QWORD *)v63[0] = hWnd;
      v24 = (BroadcastDVRComponent *)v72;
      *((_QWORD *)v63[0] + 1) = v72;
      v25 = v63[0];
      if ( !*((_BYTE *)v63[0] + 16) && v23 )
      {
        v68 = (*((_DWORD *)v63[0] + 14) & 2) != 0;
        v26 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v24, v63[0]);
        *(_BYTE *)(v27 + 16) = 1;
        LOBYTE(v60) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v63[0], v26, v60, &v68, v62);
        *((_BYTE *)v63[0] + 16) = 0;
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
        v25 = v63[0];
      }
      *((_DWORD *)v25 + 14) ^= (*((_DWORD *)v25 + 14) ^ (4 * v62)) & 4;
LABEL_88:
      v21 = v63[0];
LABEL_89:
      *((_DWORD *)v21 + 14) &= ~1u;
      v86 = a2;
      if ( a2 )
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v87 = 0LL;
      v42 = v63[1];
      v43 = v63[0];
      if ( v63[1] )
        _InterlockedIncrement((volatile signed __int32 *)v63[1] + 2);
      *((_QWORD *)&v87 + 1) = v42;
      *(_QWORD *)&v87 = v43;
      v86 = 0LL;
      v92 = *(_QWORD *)(a1 + 344);
      v44 = v92;
      *(_QWORD *)(a1 + 344) = a2;
      if ( v44 )
      {
        v92 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      v87 = 0uLL;
      v45 = *(volatile signed __int32 **)(a1 + 360);
      *(_QWORD *)(a1 + 360) = v42;
      *(_QWORD *)(a1 + 352) = v43;
      if ( v45 )
      {
        if ( _InterlockedExchangeAdd(v45 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v45)(v45);
          if ( _InterlockedExchangeAdd(v45 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 8LL))(v45);
        }
      }
      v46 = v63[0];
      v47 = (*((_DWORD *)v63[0] + 14) & 4) != 0;
      if ( *(_BYTE *)(a1 + 477) != v47 )
      {
        *(_BYTE *)(a1 + 477) = v47;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        v46 = v63[0];
      }
      if ( *((_BYTE *)v46 + 16) )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(a1, a2, a3);
        v95 = a2;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(&v95);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v96, (__int64 *)v63);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          a1 + 320,
          &v95);
        if ( v97 )
          std::_Ref_count_base::_Decref(v97);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v95);
        v48 = v63[0];
        if ( *(_QWORD *)v63[0] )
        {
          v49 = *((_DWORD *)v63[0] + 14);
          v65 = (v49 & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
          v51 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v50, v63[0]);
          LOBYTE(v60) = (v49 & 2) == 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v63[0], v51, v60, &v65, v62);
          v48 = v63[0];
          if ( v65 )
          {
            *((_DWORD *)v63[0] + 14) |= 2u;
            v48 = v63[0];
          }
        }
        if ( (*((_BYTE *)v48 + 56) & 4) == 0 )
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 1);
      }
      else
      {
        v52 = *(_QWORD *)(a1 + 272);
        if ( v52 )
        {
          *(_QWORD *)&v85 = a1;
          WORD4(v85) = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(v52);
          v53 = v85;
          v98 = v85;
          v54 = v52;
          v99[0] = v52;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(v52);
          *(_QWORD *)&v85 = 0LL;
          v55 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v56 = v55;
          v57 = 0LL;
          if ( v55 )
          {
            v55[3] = 1;
            *(_QWORD *)v55 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *((_OWORD *)v56 + 1) = v53;
            *((_QWORD *)v56 + 4) = 0LL;
            if ( v56 + 8 != (_DWORD *)v99 )
            {
              *((_QWORD *)v56 + 4) = v52;
              v54 = 0LL;
              v99[0] = 0LL;
            }
            *(_QWORD *)v56 = &off_180448158;
            v57 = v56;
          }
          SHTaskPoolQueueTask(3LL, 0LL, 0LL);
          if ( v57 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v57 + 16LL))(v57);
          if ( v54 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v54);
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v52 + 44), v58) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v52 + 24LL))(v52, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_123;
    }
  }
  v109 = *(_QWORD *)(a1 + 304);
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0LL;
  v79 = 0LL;
  string = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    (BroadcastDVRComponent *)a1,
    a2,
    (struct GameConfigInfo *)&v75,
    (bool *)&v62,
    &hWnd,
    &v72);
  v64 = 1;
  v28 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v29 = operator new(0x58uLL);
  v30 = v29;
  v110 = v29;
  if ( v29 )
  {
    *(_QWORD *)v29 = &std::_Ref_count_base::`vftable';
    v29[2] = 1;
    v29[3] = 1;
    *(_QWORD *)v29 = &std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    v112 = (char *)(v29 + 4);
    *((_QWORD *)v29 + 2) = 0LL;
    *((_QWORD *)v29 + 3) = 0LL;
    *((_QWORD *)v29 + 4) = 0LL;
    *((_QWORD *)v29 + 5) = 0LL;
    *((_QWORD *)v29 + 6) = 0LL;
    *((_QWORD *)v29 + 7) = 0LL;
    *((_QWORD *)v29 + 8) = 0LL;
    *((_QWORD *)v29 + 9) = 0LL;
    *((_QWORD *)v29 + 10) = 0LL;
    v113 = (char *)(v29 + 8);
    *((_BYTE *)v29 + 32) = 0;
    *((_BYTE *)v29 + 33) = 0;
    *((_BYTE *)v29 + 35) = 0;
    *((_BYTE *)v29 + 36) = 0;
    *((_BYTE *)v29 + 37) = 0;
    *((_BYTE *)v29 + 38) = 0;
    v29[10] = 0;
    *((_QWORD *)v29 + 6) = 0LL;
    v29[14] = 0;
    v29[15] = 0;
    v114 = (char *)(v29 + 16);
    *((_QWORD *)v29 + 8) = 0LL;
    v115 = (char *)(v29 + 20);
    *((_QWORD *)v29 + 10) = 0LL;
  }
  else
  {
    v30 = 0LL;
  }
  v99[1] = v30;
  v70 = 1;
  v82[1] = 0LL;
  v82[0] = 0LL;
  v31 = v63[1];
  v94 = v63[1];
  v63[1] = (std::_Ref_count_base *)v30;
  v99[2] = v30 + 4;
  v93 = v63[0];
  v63[0] = (std::_Ref_count_base *)(v30 + 4);
  if ( v94 )
    std::_Ref_count_base::_Decref(v31);
  v70 = 0;
  if ( v82[1] )
    std::_Ref_count_base::_Decref(v82[1]);
  *(_QWORD *)v63[0] = v28;
  v32 = v72;
  *((_QWORD *)v63[0] + 1) = v72;
  v33 = GameConfigInfo::CopyTo((GameConfigInfo *)&v75, (std::_Ref_count_base *)((char *)v63[0] + 16));
  v88 = v33;
  if ( v33 >= 0 )
  {
    *((_DWORD *)v63[0] + 14) ^= (*((_DWORD *)v63[0] + 14) ^ (4 * v62)) & 4;
    *((_DWORD *)v63[0] + 14) &= ~2u;
    *((_DWORD *)v63[0] + 14) ^= (*((_DWORD *)v63[0] + 14) ^ (32 * *(unsigned __int8 *)(a1 + 507))) & 0x20;
    *((_DWORD *)v63[0] + 14) ^= (*((_DWORD *)v63[0] + 14) ^ (*(unsigned __int8 *)(a1 + 508) << 6)) & 0x40;
    *((_DWORD *)v63[0] + 14) ^= (*((_DWORD *)v63[0] + 14) ^ (8 * *(unsigned __int8 *)(a1 + 505))) & 8;
    *((_DWORD *)v63[0] + 14) ^= (*((_DWORD *)v63[0] + 14) ^ (16 * *(unsigned __int8 *)(a1 + 506))) & 0x10;
    *((_DWORD *)v63[0] + 14) |= 0x80u;
    v34 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a1 + 112LL))(a1, dwProcessId, &v64);
    v89 = v34;
    v99[3] = retaddr;
    if ( v34 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBEB,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v34);
    *((_DWORD *)v63[0] + 14) = (v64 != 0 ? 0x80 : 0) | *((_DWORD *)v63[0] + 14) & 0xFFFFFF7F;
    *((_DWORD *)v63[0] + 15) = 0;
    v35 = v63[0];
    if ( *((_BYTE *)v63[0] + 16) )
    {
      if ( !WindowsIsStringEmpty(*((HSTRING *)v63[0] + 6)) )
      {
        v36 = (char *)v63[0] + 64;
        v99[4] = (char *)v63[0] + 64;
        v100 = (__int64 *)Windows::Internal::StringReference::StringReference(
                            &v117,
                            L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter");
        v101 = *v100;
        v37 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v101,
                v36);
        v90 = v37;
        v102 = retaddr;
        if ( v37 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBF5,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v37);
      }
      v35 = v63[0];
    }
    pwsz = WindowsGetStringRawBuffer(*((HSTRING *)v35 + 6), 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v28,
      v32,
      *((_BYTE *)v63[0] + 16),
      *((_BYTE *)v63[0] + 17),
      v62,
      pwsz);
    v38 = v63[0];
    if ( *((_BYTE *)v63[0] + 20) )
    {
      ++*(_DWORD *)(a1 + 520);
      if ( *(_BYTE *)(a1 + 504) )
      {
        v69[0] = (*((_DWORD *)v38 + 14) & 2) != 0;
        LOBYTE(v61) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 32LL, v38, 0LL, v61, v69, v62);
        v38 = v63[0];
      }
    }
    v83 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v38 = v63[0];
    }
    *(_OWORD *)v84 = 0LL;
    v39 = v63[1];
    v81 = v63[1];
    v91 = v38;
    if ( v63[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v63[1] + 2);
      if ( v84[1] )
        std::_Ref_count_base::_Decref(v84[1]);
      v39 = v81;
    }
    v84[1] = v39;
    v84[0] = v91;
    v104 = a1 + 304;
    v111 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             a1 + 304,
             &v83);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      a1 + 304,
      (unsigned int)&v116,
      v40,
      v111 + 32,
      v111);
    if ( v84[1] )
      std::_Ref_count_base::_Decref(v84[1]);
    v41 = v83;
    v106 = v83;
    if ( v83 )
    {
      v83 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_88;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xBDC,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v33);
  if ( string )
    WindowsDeleteString(string);
  if ( v63[1] )
    std::_Ref_count_base::_Decref(v63[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
}
