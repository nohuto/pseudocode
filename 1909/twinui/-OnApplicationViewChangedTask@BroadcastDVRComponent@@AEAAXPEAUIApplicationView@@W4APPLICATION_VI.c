/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030100
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x1800300E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180184668 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002F400 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030F30 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x180030F70 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x1800311E0 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x1800312AC (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x1800317C8 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x1800323A4 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18003243C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800349EC (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180045754 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180049910 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D3B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800B9B1C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110FD0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObje.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801117F8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x18017B78C (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017B90C (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18017DD64 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x18017FD60 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801819C0 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180181AF4 (-NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180181F80 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180183C7C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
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
  __int64 *v17; // rcx
  __int64 *v18; // rax
  __int64 *v19; // rdx
  struct BroadcastDVRActiveAppInfo *v20; // rax
  char v21; // bl
  BroadcastDVRComponent *v22; // rcx
  struct BroadcastDVRActiveAppInfo *v23; // r9
  unsigned int v24; // eax
  __int64 v25; // r9
  HWND v26; // r12
  _DWORD *v27; // rax
  _DWORD *v28; // rcx
  std::_Ref_count_base *v29; // r8
  HWND v30; // r13
  int v31; // eax
  int v32; // eax
  struct BroadcastDVRActiveAppInfo *v33; // rcx
  char *v34; // rbx
  int v35; // eax
  struct BroadcastDVRActiveAppInfo *v36; // rcx
  std::_Ref_count_base *v37; // rax
  int v38; // r8d
  struct IApplicationView *v39; // rcx
  struct BroadcastDVRActiveAppInfo *v40; // r14
  struct BroadcastDVRActiveAppInfo *v41; // r12
  __int64 v42; // rcx
  volatile signed __int32 *v43; // rbx
  struct BroadcastDVRActiveAppInfo *v44; // rcx
  char v45; // al
  struct BroadcastDVRActiveAppInfo *v46; // rax
  int v47; // ebx
  BroadcastDVRComponent *v48; // rcx
  unsigned int v49; // eax
  __int64 v50; // rbx
  __int128 v51; // xmm6
  __int64 v52; // r15
  _DWORD *v53; // rax
  _DWORD *v54; // rdi
  _DWORD *v55; // r12
  volatile int *v56; // rdx
  struct BroadcastDVRActiveAppInfo *v57; // rbx
  int v58; // [rsp+20h] [rbp-268h]
  int v59; // [rsp+20h] [rbp-268h]
  bool v60; // [rsp+30h] [rbp-258h] BYREF
  struct BroadcastDVRActiveAppInfo *v61[2]; // [rsp+38h] [rbp-250h] BYREF
  char v62; // [rsp+48h] [rbp-240h] BYREF
  bool v63; // [rsp+49h] [rbp-23Fh] BYREF
  bool v64; // [rsp+4Ah] [rbp-23Eh] BYREF
  bool v65; // [rsp+4Bh] [rbp-23Dh] BYREF
  bool v66; // [rsp+4Ch] [rbp-23Ch] BYREF
  bool v67[3]; // [rsp+4Dh] [rbp-23Bh] BYREF
  int v68; // [rsp+50h] [rbp-238h]
  HWND hWnd; // [rsp+58h] [rbp-230h] BYREF
  HWND v70; // [rsp+60h] [rbp-228h] BYREF
  DWORD dwProcessId; // [rsp+68h] [rbp-220h] BYREF
  struct IApplicationView *v72; // [rsp+70h] [rbp-218h] BYREF
  __int16 v73; // [rsp+78h] [rbp-210h] BYREF
  int v74; // [rsp+7Bh] [rbp-20Dh]
  int v75; // [rsp+80h] [rbp-208h]
  __int64 v76; // [rsp+88h] [rbp-200h]
  __int64 v77; // [rsp+90h] [rbp-1F8h]
  HSTRING string; // [rsp+98h] [rbp-1F0h]
  struct BroadcastDVRActiveAppInfo *v79; // [rsp+A0h] [rbp-1E8h]
  std::_Ref_count_base *v80[2]; // [rsp+A8h] [rbp-1E0h]
  struct IApplicationView *v81; // [rsp+B8h] [rbp-1D0h] BYREF
  std::_Ref_count_base *v82[2]; // [rsp+C0h] [rbp-1C8h]
  __int128 v83; // [rsp+D0h] [rbp-1B8h]
  struct IApplicationView *v84; // [rsp+E0h] [rbp-1A8h]
  __int128 v85; // [rsp+E8h] [rbp-1A0h]
  int v86; // [rsp+F8h] [rbp-190h]
  int v87; // [rsp+100h] [rbp-188h]
  int v88; // [rsp+108h] [rbp-180h]
  std::_Ref_count_base *v89; // [rsp+110h] [rbp-178h]
  __int64 v90; // [rsp+118h] [rbp-170h]
  struct BroadcastDVRActiveAppInfo *v91; // [rsp+120h] [rbp-168h]
  struct BroadcastDVRActiveAppInfo *v92; // [rsp+128h] [rbp-160h]
  struct IApplicationView *v93; // [rsp+130h] [rbp-158h] BYREF
  char v94[8]; // [rsp+138h] [rbp-150h] BYREF
  std::_Ref_count_base *v95; // [rsp+140h] [rbp-148h]
  __int128 v96; // [rsp+148h] [rbp-140h]
  _QWORD v97[5]; // [rsp+158h] [rbp-130h] BYREF
  __int64 *v98; // [rsp+180h] [rbp-108h]
  __int64 v99; // [rsp+188h] [rbp-100h]
  wil::details::in1diag3 *v100; // [rsp+190h] [rbp-F8h]
  LPCWSTR pwsz; // [rsp+198h] [rbp-F0h]
  __int64 v102; // [rsp+1A0h] [rbp-E8h]
  __int64 v103; // [rsp+1A8h] [rbp-E0h]
  __int64 v104; // [rsp+1B0h] [rbp-D8h]
  char v105[8]; // [rsp+1B8h] [rbp-D0h] BYREF
  __int64 *v106; // [rsp+1C0h] [rbp-C8h]
  __int64 v107; // [rsp+1C8h] [rbp-C0h]
  _DWORD *v108; // [rsp+1D0h] [rbp-B8h]
  __int64 v109; // [rsp+1D8h] [rbp-B0h]
  volatile signed __int32 *v110; // [rsp+1E0h] [rbp-A8h]
  struct IApplicationView *v111; // [rsp+1E8h] [rbp-A0h]
  char *v112; // [rsp+1F0h] [rbp-98h]
  char *v113; // [rsp+1F8h] [rbp-90h]
  char *v114; // [rsp+200h] [rbp-88h]
  char *v115; // [rsp+208h] [rbp-80h]
  char v116; // [rsp+210h] [rbp-78h] BYREF
  HSTRING v117; // [rsp+220h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v104 = -2LL;
  v68 = 0;
  v72 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)v61 = 0LL;
  hWnd = 0LL;
  v70 = 0LL;
  v60 = 0;
  if ( a3 != 7 && a3 )
  {
    if ( a3 == 9 )
    {
      if ( a2 == *(struct IApplicationView **)(a1 + 320) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v61, a1 + 328);
        if ( (GetWindowLongW(*((HWND *)v61[0] + 1), -16) & 0x20000000) != 0 && *(_QWORD *)v61[0] )
        {
          v64 = (*((_DWORD *)v61[0] + 14) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v61[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 3LL, v8, AppNotificationFlagsFromAppInfo, 0, &v64);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 320);
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v61[0] + 6)) )
        {
          v9 = *((_QWORD *)v61[0] + 8);
          if ( v9 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, bool))(*(_QWORD *)v9 + 48LL))(
                    v9,
                    *(_QWORD *)v61[0],
                    2LL,
                    *((_QWORD *)v61[0] + 6),
                    *((_BYTE *)v61[0] + 19) == 0);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xD81,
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
        goto LABEL_119;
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
        goto LABEL_119;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v61, v13 + 5);
      if ( *((_BYTE *)v61[0] + 20) )
        --*(_DWORD *)(a1 + 544);
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        a1 + 304,
        v105,
        v13);
      if ( *((_BYTE *)v61[0] + 16) )
      {
        v65 = (*((_DWORD *)v61[0] + 14) & 2) != 0;
        v15 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, v61[0]);
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v16, v15, 0, &v65);
        BroadcastDVRTraceProvider::GameExit();
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
      }
      if ( a2 == *(struct IApplicationView **)(a1 + 320) )
      {
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 320);
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
      }
    }
    if ( a2 == *(struct IApplicationView **)(a1 + 344) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 501) )
      {
        *(_BYTE *)(a1 + 501) = 0;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 368), (_QWORD *)(a1 + 344));
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(a1 + 376, a1 + 352);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 344);
    }
LABEL_119:
    v57 = v61[1];
    if ( v61[1] && _InterlockedExchangeAdd((volatile signed __int32 *)v61[1] + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(struct BroadcastDVRActiveAppInfo *))v57)(v57);
      std::_Ref_count_base::_Decwref(v57);
    }
    if ( a2 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return;
  }
  v17 = *(__int64 **)(a1 + 304);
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
      v106 = v19;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v61, v19 + 5);
      v20 = v61[0];
      if ( (*((_BYTE *)v61[0] + 56) & 1) == 0 && *(_QWORD *)v61[0] )
        goto LABEL_85;
      v21 = *((_BYTE *)v61[0] + 16);
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        a2,
        (struct BroadcastDVRActiveAppInfo *)((char *)v61[0] + 16),
        &v60,
        &hWnd,
        &v70);
      *(_QWORD *)v61[0] = hWnd;
      v22 = (BroadcastDVRComponent *)v70;
      *((_QWORD *)v61[0] + 1) = v70;
      v23 = v61[0];
      if ( !*((_BYTE *)v61[0] + 16) && v21 )
      {
        v66 = (*((_DWORD *)v61[0] + 14) & 2) != 0;
        v24 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v22, v61[0]);
        *(_BYTE *)(v25 + 16) = 1;
        LOBYTE(v58) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v61[0], v24, v58, &v66);
        *((_BYTE *)v61[0] + 16) = 0;
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
        v23 = v61[0];
      }
      *((_DWORD *)v23 + 14) ^= (*((_DWORD *)v23 + 14) ^ (4 * v60)) & 4;
LABEL_84:
      v20 = v61[0];
LABEL_85:
      *((_DWORD *)v20 + 14) &= ~1u;
      v84 = a2;
      if ( a2 )
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v85 = 0LL;
      v40 = v61[1];
      v41 = v61[0];
      if ( v61[1] )
        _InterlockedIncrement((volatile signed __int32 *)v61[1] + 2);
      *((_QWORD *)&v85 + 1) = v40;
      *(_QWORD *)&v85 = v41;
      v84 = 0LL;
      v90 = *(_QWORD *)(a1 + 344);
      v42 = v90;
      *(_QWORD *)(a1 + 344) = a2;
      if ( v42 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v85 = 0uLL;
      v110 = *(volatile signed __int32 **)(a1 + 360);
      v43 = v110;
      *(_QWORD *)(a1 + 360) = v40;
      v109 = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a1 + 352) = v41;
      if ( v43 )
      {
        if ( _InterlockedExchangeAdd(v43 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v43)(v43);
          if ( _InterlockedExchangeAdd(v43 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 8LL))(v43);
        }
      }
      v44 = v61[0];
      v45 = (*((_DWORD *)v61[0] + 14) & 4) != 0;
      if ( *(_BYTE *)(a1 + 501) != v45 )
      {
        *(_BYTE *)(a1 + 501) = v45;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        v44 = v61[0];
      }
      if ( *((_BYTE *)v44 + 16) )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(a1, a2, a3);
        v93 = a2;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v93);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v94, v61);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          a1 + 320,
          &v93);
        if ( v95 )
          std::_Ref_count_base::_Decref(v95);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
        v46 = v61[0];
        if ( *(_QWORD *)v61[0] )
        {
          v47 = *((_DWORD *)v61[0] + 14);
          v63 = (v47 & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
          v49 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v48, v61[0]);
          LOBYTE(v58) = (v47 & 2) == 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v61[0], v49, v58, &v63);
          v46 = v61[0];
          if ( v63 )
          {
            *((_DWORD *)v61[0] + 14) |= 2u;
            v46 = v61[0];
          }
        }
        if ( (*((_BYTE *)v46 + 56) & 4) == 0 )
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 1);
      }
      else
      {
        v50 = *(_QWORD *)(a1 + 272);
        if ( v50 )
        {
          *(_QWORD *)&v83 = a1;
          WORD4(v83) = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(v50);
          v51 = v83;
          v96 = v83;
          v52 = v50;
          v97[0] = v50;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(v50);
          *(_QWORD *)&v83 = 0LL;
          v53 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v54 = v53;
          v55 = 0LL;
          if ( v53 )
          {
            v53[3] = 1;
            *(_QWORD *)v53 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *((_OWORD *)v54 + 1) = v51;
            *((_QWORD *)v54 + 4) = 0LL;
            if ( v54 + 8 != (_DWORD *)v97 )
            {
              *((_QWORD *)v54 + 4) = v50;
              v52 = 0LL;
              v97[0] = 0LL;
            }
            *(_QWORD *)v54 = &off_1804653A8;
            v55 = v54;
          }
          SHTaskPoolQueueTask(3LL, 0LL, 0LL);
          if ( v55 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v55 + 16LL))(v55);
          if ( v52 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v52);
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v50 + 44), v56) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v50 + 24LL))(v50, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_119;
    }
  }
  v107 = *(_QWORD *)(a1 + 304);
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0LL;
  v77 = 0LL;
  string = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    (BroadcastDVRComponent *)a1,
    a2,
    (struct GameConfigInfo *)&v73,
    &v60,
    &hWnd,
    &v70);
  v62 = 1;
  v26 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v27 = operator new(0x58uLL);
  v28 = v27;
  v108 = v27;
  if ( v27 )
  {
    *(_QWORD *)v27 = &std::_Ref_count_base::`vftable';
    v27[2] = 1;
    v27[3] = 1;
    *(_QWORD *)v27 = &std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    v112 = (char *)(v27 + 4);
    *((_QWORD *)v27 + 2) = 0LL;
    *((_QWORD *)v27 + 3) = 0LL;
    *((_QWORD *)v27 + 4) = 0LL;
    *((_QWORD *)v27 + 5) = 0LL;
    *((_QWORD *)v27 + 6) = 0LL;
    *((_QWORD *)v27 + 7) = 0LL;
    *((_QWORD *)v27 + 8) = 0LL;
    *((_QWORD *)v27 + 9) = 0LL;
    *((_QWORD *)v27 + 10) = 0LL;
    v113 = (char *)(v27 + 8);
    *((_BYTE *)v27 + 32) = 0;
    *((_BYTE *)v27 + 33) = 0;
    *((_BYTE *)v27 + 35) = 0;
    *((_BYTE *)v27 + 36) = 0;
    *((_BYTE *)v27 + 37) = 0;
    *((_BYTE *)v27 + 38) = 0;
    v27[10] = 0;
    *((_QWORD *)v27 + 6) = 0LL;
    v27[14] = 0;
    v27[15] = 0;
    v114 = (char *)(v27 + 16);
    *((_QWORD *)v27 + 8) = 0LL;
    v115 = (char *)(v27 + 20);
    *((_QWORD *)v27 + 10) = 0LL;
  }
  else
  {
    v28 = 0LL;
  }
  v97[1] = v28;
  v68 = 1;
  v80[1] = 0LL;
  v80[0] = 0LL;
  v29 = v61[1];
  v92 = v61[1];
  v61[1] = (struct BroadcastDVRActiveAppInfo *)v28;
  v97[2] = v28 + 4;
  v91 = v61[0];
  v61[0] = (struct BroadcastDVRActiveAppInfo *)(v28 + 4);
  if ( v92 )
    std::_Ref_count_base::_Decref(v29);
  v68 = 0;
  if ( v80[1] )
    std::_Ref_count_base::_Decref(v80[1]);
  *(_QWORD *)v61[0] = v26;
  v30 = v70;
  *((_QWORD *)v61[0] + 1) = v70;
  v31 = GameConfigInfo::CopyTo((GameConfigInfo *)&v73, (struct BroadcastDVRActiveAppInfo *)((char *)v61[0] + 16));
  v86 = v31;
  if ( v31 >= 0 )
  {
    *((_DWORD *)v61[0] + 14) ^= (*((_DWORD *)v61[0] + 14) ^ (4 * v60)) & 4;
    *((_DWORD *)v61[0] + 14) &= ~2u;
    *((_DWORD *)v61[0] + 14) ^= (*((_DWORD *)v61[0] + 14) ^ (32 * *(unsigned __int8 *)(a1 + 531))) & 0x20;
    *((_DWORD *)v61[0] + 14) ^= (*((_DWORD *)v61[0] + 14) ^ (*(unsigned __int8 *)(a1 + 532) << 6)) & 0x40;
    *((_DWORD *)v61[0] + 14) ^= (*((_DWORD *)v61[0] + 14) ^ (8 * *(unsigned __int8 *)(a1 + 529))) & 8;
    *((_DWORD *)v61[0] + 14) ^= (*((_DWORD *)v61[0] + 14) ^ (16 * *(unsigned __int8 *)(a1 + 530))) & 0x10;
    *((_DWORD *)v61[0] + 14) |= 0x80u;
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a1 + 112LL))(a1, dwProcessId, &v62);
    v87 = v32;
    v97[3] = retaddr;
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCF1,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v32);
    *((_DWORD *)v61[0] + 14) = (v62 != 0 ? 0x80 : 0) | *((_DWORD *)v61[0] + 14) & 0xFFFFFF7F;
    *((_DWORD *)v61[0] + 15) = 0;
    v33 = v61[0];
    if ( *((_BYTE *)v61[0] + 16) )
    {
      if ( !WindowsIsStringEmpty(*((HSTRING *)v61[0] + 6)) )
      {
        v34 = (char *)v61[0] + 64;
        v97[4] = (char *)v61[0] + 64;
        v98 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           &v117,
                           L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter");
        v99 = *v98;
        v35 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v99,
                v34);
        v88 = v35;
        v100 = retaddr;
        if ( v35 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCFB,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v35);
      }
      v33 = v61[0];
    }
    pwsz = WindowsGetStringRawBuffer(*((HSTRING *)v33 + 6), 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v26,
      v30,
      *((_BYTE *)v61[0] + 16),
      *((_BYTE *)v61[0] + 17),
      v60,
      pwsz);
    v36 = v61[0];
    if ( *((_BYTE *)v61[0] + 20) )
    {
      ++*(_DWORD *)(a1 + 544);
      if ( *(_BYTE *)(a1 + 528) )
      {
        v67[0] = (*((_DWORD *)v36 + 14) & 2) != 0;
        LOBYTE(v59) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 32LL, v36, 0LL, v59, v67);
        v36 = v61[0];
      }
    }
    v81 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v36 = v61[0];
    }
    *(_OWORD *)v82 = 0LL;
    v37 = v61[1];
    v79 = v61[1];
    v89 = v36;
    if ( v61[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v61[1] + 2);
      if ( v82[1] )
        std::_Ref_count_base::_Decref(v82[1]);
      v37 = v79;
    }
    v82[1] = v37;
    v82[0] = v89;
    v102 = a1 + 304;
    v103 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             a1 + 304,
             &v81);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      a1 + 304,
      (unsigned int)&v116,
      v38,
      v103 + 32,
      v103);
    if ( v82[1] )
      std::_Ref_count_base::_Decref(v82[1]);
    v39 = v81;
    v111 = v81;
    if ( v81 )
    {
      v81 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_84;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xCE2,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v31);
  if ( string )
    WindowsDeleteString(string);
  if ( v61[1] )
    std::_Ref_count_base::_Decref(v61[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
}
