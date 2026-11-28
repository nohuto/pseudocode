/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180038080
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x180038060 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1801654C8 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180035628 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x180035B4C (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180039044 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x1800390B8 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x180039348 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x180039414 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800397AC (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039A90 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@AEBU01@@Z @ 0x18003AA48 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18003AB1C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180057D18 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180068450 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180070524 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800BFB44 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18010E220 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObje.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18010E9E4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x18015BE14 (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18015BFC8 (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18015E384 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRA_ea_18015E384.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x180160550 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016251C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180162664 (-NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180162B14 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180164ADC (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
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
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rbx
  __int64 *v20; // rcx
  __int64 *v21; // rax
  __int64 *v22; // rbx
  BroadcastDVRComponent *v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // r10
  _QWORD *v26; // rdx
  __int64 *v27; // rax
  _QWORD *v28; // rcx
  volatile signed __int32 *v29; // rdx
  struct BroadcastDVRActiveAppInfo *v30; // rax
  std::_Ref_count_base *v31; // rcx
  char v32; // bl
  BroadcastDVRComponent *v33; // rcx
  struct BroadcastDVRActiveAppInfo *v34; // r9
  unsigned int v35; // eax
  __int64 v36; // r9
  HWND v37; // r12
  _DWORD *v38; // rax
  _DWORD *v39; // rcx
  std::_Ref_count_base *v40; // r8
  HWND v41; // r13
  int v42; // eax
  int v43; // eax
  struct BroadcastDVRActiveAppInfo *v44; // rcx
  char *v45; // rbx
  int v46; // eax
  struct BroadcastDVRActiveAppInfo *v47; // rcx
  std::_Ref_count_base *v48; // rax
  int v49; // r8d
  struct IApplicationView *v50; // rcx
  struct BroadcastDVRActiveAppInfo *v51; // r14
  struct BroadcastDVRActiveAppInfo *v52; // r12
  __int64 v53; // rcx
  volatile signed __int32 *v54; // rbx
  struct BroadcastDVRActiveAppInfo *v55; // rcx
  char v56; // al
  struct BroadcastDVRActiveAppInfo *v57; // rax
  int v58; // ebx
  BroadcastDVRComponent *v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // rbx
  __int128 v62; // xmm6
  __int64 v63; // r15
  _DWORD *v64; // rax
  _DWORD *v65; // rdi
  _DWORD *v66; // r12
  volatile int *v67; // rdx
  volatile signed __int32 *v68; // rbx
  int v69; // [rsp+20h] [rbp-278h]
  BOOL v70; // [rsp+20h] [rbp-278h]
  int v71; // [rsp+20h] [rbp-278h]
  int v72; // [rsp+20h] [rbp-278h]
  bool v73; // [rsp+30h] [rbp-268h] BYREF
  struct BroadcastDVRActiveAppInfo *v74[2]; // [rsp+38h] [rbp-260h] BYREF
  char v75; // [rsp+48h] [rbp-250h] BYREF
  bool v76; // [rsp+49h] [rbp-24Fh] BYREF
  bool v77; // [rsp+4Ah] [rbp-24Eh] BYREF
  bool v78; // [rsp+4Bh] [rbp-24Dh] BYREF
  bool v79; // [rsp+4Ch] [rbp-24Ch] BYREF
  bool v80[3]; // [rsp+4Dh] [rbp-24Bh] BYREF
  HWND hWnd; // [rsp+50h] [rbp-248h] BYREF
  HWND v82; // [rsp+58h] [rbp-240h] BYREF
  int v83; // [rsp+60h] [rbp-238h]
  DWORD dwProcessId; // [rsp+64h] [rbp-234h] BYREF
  struct IApplicationView *v85; // [rsp+68h] [rbp-230h] BYREF
  __int16 v86; // [rsp+70h] [rbp-228h] BYREF
  int v87; // [rsp+73h] [rbp-225h]
  int v88; // [rsp+78h] [rbp-220h]
  __int64 v89; // [rsp+80h] [rbp-218h]
  __int64 v90; // [rsp+88h] [rbp-210h]
  HSTRING string; // [rsp+90h] [rbp-208h]
  __int128 v92; // [rsp+98h] [rbp-200h] BYREF
  struct BroadcastDVRActiveAppInfo *v93; // [rsp+A8h] [rbp-1F0h]
  struct IApplicationView *v94; // [rsp+B0h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v95[2]; // [rsp+B8h] [rbp-1E0h]
  std::_Ref_count_base *v96[2]; // [rsp+C8h] [rbp-1D0h]
  __int128 v97; // [rsp+D8h] [rbp-1C0h]
  struct IApplicationView *v98; // [rsp+E8h] [rbp-1B0h]
  __int128 v99; // [rsp+F0h] [rbp-1A8h]
  int v100; // [rsp+100h] [rbp-198h]
  int v101; // [rsp+108h] [rbp-190h]
  int v102; // [rsp+110h] [rbp-188h]
  __int64 v103; // [rsp+118h] [rbp-180h] BYREF
  std::_Ref_count_base *v104; // [rsp+120h] [rbp-178h]
  struct BroadcastDVRActiveAppInfo *v105; // [rsp+128h] [rbp-170h]
  struct BroadcastDVRActiveAppInfo *v106; // [rsp+130h] [rbp-168h]
  struct IApplicationView *v107; // [rsp+138h] [rbp-160h] BYREF
  char v108[8]; // [rsp+140h] [rbp-158h] BYREF
  std::_Ref_count_base *v109; // [rsp+148h] [rbp-150h]
  __int128 v110; // [rsp+150h] [rbp-148h]
  _QWORD v111[4]; // [rsp+160h] [rbp-138h] BYREF
  __int64 *v112; // [rsp+180h] [rbp-118h]
  __int64 v113; // [rsp+188h] [rbp-110h]
  wil::details::in1diag3 *v114; // [rsp+190h] [rbp-108h]
  const unsigned __int16 *StringRawBuffer; // [rsp+198h] [rbp-100h]
  __int64 v116; // [rsp+1A0h] [rbp-F8h]
  __int64 v117; // [rsp+1A8h] [rbp-F0h]
  struct IApplicationView *v118; // [rsp+1B0h] [rbp-E8h]
  __int64 v119; // [rsp+1B8h] [rbp-E0h]
  char *v120; // [rsp+1C0h] [rbp-D8h]
  char *v121; // [rsp+1C8h] [rbp-D0h]
  char *v122; // [rsp+1D0h] [rbp-C8h]
  _DWORD *v123; // [rsp+1D8h] [rbp-C0h]
  __int64 v124; // [rsp+1E0h] [rbp-B8h]
  __int64 v125; // [rsp+1E8h] [rbp-B0h]
  volatile signed __int32 *v126; // [rsp+1F0h] [rbp-A8h]
  char *v127; // [rsp+1F8h] [rbp-A0h]
  __int64 v128; // [rsp+200h] [rbp-98h]
  char v129[8]; // [rsp+208h] [rbp-90h] BYREF
  _QWORD *v130; // [rsp+210h] [rbp-88h]
  _DWORD *v131; // [rsp+218h] [rbp-80h]
  char v132; // [rsp+220h] [rbp-78h] BYREF
  HSTRING v133; // [rsp+230h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v124 = -2LL;
  v83 = 0;
  v85 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)v74 = 0LL;
  hWnd = 0LL;
  v82 = 0LL;
  v73 = 0;
  if ( a3 != 7 && a3 )
  {
    if ( a3 == 9 )
    {
      if ( a2 == *(struct IApplicationView **)(a1 + 320) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v74, a1 + 328);
        if ( (GetWindowLongW(*((HWND *)v74[0] + 1), -16) & 0x20000000) != 0 && *(_QWORD *)v74[0] )
        {
          v77 = (*((_DWORD *)v74[0] + 14) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v74[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 3LL, v8, AppNotificationFlagsFromAppInfo, 0, &v77);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 320);
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v74[0] + 6)) )
        {
          v9 = *((_QWORD *)v74[0] + 8);
          if ( v9 )
          {
            v70 = *((_BYTE *)v74[0] + 19) == 0;
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v9 + 48LL))(
                    v9,
                    *(_QWORD *)v74[0],
                    2LL,
                    *((_QWORD *)v74[0] + 6));
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xD7F,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v10,
                v70);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
      }
      if ( a2 == *(struct IApplicationView **)(a1 + 344) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 501) )
        {
          *(_BYTE *)(a1 + 501) = 0;
          BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        }
        v11 = *(_QWORD *)(a1 + 368);
        v12 = *(_QWORD *)(a1 + 344);
        if ( v11 != v12 )
        {
          if ( v12 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)(a1 + 344));
            v11 = *(_QWORD *)(a1 + 368);
          }
          v103 = v11;
          *(_QWORD *)(a1 + 368) = v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v103);
        }
        v13 = *(_QWORD *)(a1 + 360);
        v14 = *(_QWORD *)(a1 + 352);
        if ( v13 )
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
        v15 = *(volatile signed __int32 **)(a1 + 384);
        *(_QWORD *)(a1 + 384) = v13;
        *(_QWORD *)(a1 + 376) = v14;
        if ( v15 )
        {
          if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
            if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
          }
        }
        v16 = *(_QWORD *)(a1 + 344);
        if ( v16 )
        {
          *(_QWORD *)(a1 + 344) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v92 = 0LL;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v92);
        v17 = *((_QWORD *)&v92 + 1);
        v18 = v92;
        v92 = 0uLL;
        v19 = *(volatile signed __int32 **)(a1 + 360);
        *(_QWORD *)(a1 + 360) = v17;
        *(_QWORD *)(a1 + 352) = v18;
        if ( v19 )
        {
          if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
            if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
          }
        }
      }
    }
    else if ( a3 == 2 )
    {
      v20 = *(__int64 **)(a1 + 304);
      v21 = (__int64 *)v20[1];
      v22 = v20;
      if ( *((_BYTE *)v21 + 25) )
        goto LABEL_43;
      do
      {
        if ( v21[4] >= (unsigned __int64)a2 )
        {
          v22 = v21;
          v21 = (__int64 *)*v21;
        }
        else
        {
          v21 = (__int64 *)v21[2];
        }
      }
      while ( !*((_BYTE *)v21 + 25) );
      if ( v22 == v20 || (unsigned __int64)a2 < v22[4] )
LABEL_43:
        v22 = *(__int64 **)(a1 + 304);
      if ( v22 != v20 )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v74, v22 + 5);
        if ( *((_BYTE *)v74[0] + 20) )
          --*(_DWORD *)(a1 + 544);
        std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
          a1 + 304,
          v129,
          v22);
        if ( *((_BYTE *)v74[0] + 16) )
        {
          v78 = (*((_DWORD *)v74[0] + 14) & 2) != 0;
          v24 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v23, v74[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v25, v24, 0, &v78);
          BroadcastDVRTraceProvider::GameExit();
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
        }
        if ( a2 == *(struct IApplicationView **)(a1 + 320) )
        {
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 320);
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
        }
        if ( a2 == *(struct IApplicationView **)(a1 + 344) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 501) )
          {
            *(_BYTE *)(a1 + 501) = 0;
            BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
          }
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
            a1 + 368,
            a1 + 344);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 344);
        }
      }
    }
LABEL_143:
    v68 = (volatile signed __int32 *)v74[1];
    if ( v74[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74[1] + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v68)(v68);
        if ( _InterlockedExchangeAdd(v68 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 8LL))(v68);
      }
    }
    if ( a2 )
    {
      v85 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return;
  }
  v26 = *(_QWORD **)(a1 + 304);
  v27 = (__int64 *)v26[1];
  v28 = v26;
  if ( !*((_BYTE *)v27 + 25) )
  {
    do
    {
      if ( v27[4] >= (unsigned __int64)a2 )
      {
        v28 = v27;
        v27 = (__int64 *)*v27;
      }
      else
      {
        v27 = (__int64 *)v27[2];
      }
    }
    while ( !*((_BYTE *)v27 + 25) );
    if ( v28 != v26 && (unsigned __int64)a2 >= v28[4] )
    {
      v130 = v28;
      v29 = (volatile signed __int32 *)v28[6];
      v30 = (struct BroadcastDVRActiveAppInfo *)v28[5];
      if ( v29 )
        _InterlockedIncrement(v29 + 2);
      v31 = v74[1];
      v74[1] = (struct BroadcastDVRActiveAppInfo *)v29;
      v74[0] = v30;
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
        v30 = v74[0];
      }
      if ( (*((_BYTE *)v30 + 56) & 1) == 0 && *(_QWORD *)v30 )
        goto LABEL_109;
      v32 = *((_BYTE *)v30 + 16);
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        a2,
        (struct BroadcastDVRActiveAppInfo *)((char *)v30 + 16),
        &v73,
        &hWnd,
        &v82);
      *(_QWORD *)v74[0] = hWnd;
      v33 = (BroadcastDVRComponent *)v82;
      *((_QWORD *)v74[0] + 1) = v82;
      v34 = v74[0];
      if ( !*((_BYTE *)v74[0] + 16) && v32 )
      {
        v79 = (*((_DWORD *)v74[0] + 14) & 2) != 0;
        v35 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v33, v74[0]);
        *(_BYTE *)(v36 + 16) = 1;
        LOBYTE(v69) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v74[0], v35, v69, &v79);
        *((_BYTE *)v74[0] + 16) = 0;
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
        v34 = v74[0];
      }
      *((_DWORD *)v34 + 14) ^= (*((_DWORD *)v34 + 14) ^ (4 * v73)) & 4;
LABEL_108:
      v30 = v74[0];
LABEL_109:
      *((_DWORD *)v30 + 14) &= ~1u;
      v98 = a2;
      if ( a2 )
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v99 = 0LL;
      v51 = v74[1];
      v52 = v74[0];
      if ( v74[1] )
        _InterlockedIncrement((volatile signed __int32 *)v74[1] + 2);
      *((_QWORD *)&v99 + 1) = v51;
      *(_QWORD *)&v99 = v52;
      v98 = 0LL;
      v53 = *(_QWORD *)(a1 + 344);
      *(_QWORD *)(a1 + 344) = a2;
      if ( v53 )
      {
        v119 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      v99 = 0uLL;
      v126 = *(volatile signed __int32 **)(a1 + 360);
      v54 = v126;
      *(_QWORD *)(a1 + 360) = v51;
      v125 = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a1 + 352) = v52;
      if ( v54 )
      {
        if ( _InterlockedExchangeAdd(v54 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v54)(v54);
          if ( _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
        }
      }
      v55 = v74[0];
      v56 = (*((_DWORD *)v74[0] + 14) & 4) != 0;
      if ( *(_BYTE *)(a1 + 501) != v56 )
      {
        *(_BYTE *)(a1 + 501) = v56;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        v55 = v74[0];
      }
      if ( *((_BYTE *)v55 + 16) )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(a1, a2, a3);
        v107 = a2;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v107);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v108, v74);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          a1 + 320,
          &v107);
        if ( v109 )
          std::_Ref_count_base::_Decref(v109);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v107);
        v57 = v74[0];
        if ( *(_QWORD *)v74[0] )
        {
          v58 = *((_DWORD *)v74[0] + 14);
          v76 = (v58 & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
          v60 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v59, v74[0]);
          LOBYTE(v69) = (v58 & 2) == 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v74[0], v60, v69, &v76);
          v57 = v74[0];
          if ( v76 )
          {
            *((_DWORD *)v74[0] + 14) |= 2u;
            v57 = v74[0];
          }
        }
        if ( (*((_BYTE *)v57 + 56) & 4) == 0 )
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 1);
      }
      else
      {
        v61 = *(_QWORD *)(a1 + 272);
        if ( v61 )
        {
          *(_QWORD *)&v97 = a1;
          WORD4(v97) = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(v61);
          v62 = v97;
          v110 = v97;
          v63 = v61;
          v111[0] = v61;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(v61);
          *(_QWORD *)&v97 = 0LL;
          v64 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v65 = v64;
          v66 = 0LL;
          if ( v64 )
          {
            v64[3] = 1;
            *(_QWORD *)v64 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *((_OWORD *)v65 + 1) = v62;
            *((_QWORD *)v65 + 4) = 0LL;
            if ( v65 + 8 != (_DWORD *)v111 )
            {
              *((_QWORD *)v65 + 4) = v61;
              v63 = 0LL;
              v111[0] = 0LL;
            }
            *(_QWORD *)v65 = &off_1804397C0;
            v66 = v65;
          }
          SHTaskPoolQueueTask(3LL, 0LL, 0LL);
          if ( v66 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v66 + 16LL))(v66);
          if ( v63 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v63);
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v61 + 44), v67) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 24LL))(v61, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_143;
    }
  }
  v128 = *(_QWORD *)(a1 + 304);
  v86 = 0;
  v87 = 0;
  v88 = 0;
  v89 = 0LL;
  v90 = 0LL;
  string = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    (BroadcastDVRComponent *)a1,
    a2,
    (struct GameConfigInfo *)&v86,
    &v73,
    &hWnd,
    &v82);
  v75 = 1;
  v37 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v38 = operator new(0x58uLL);
  v39 = v38;
  v123 = v38;
  if ( v38 )
  {
    *(_QWORD *)v38 = &std::_Ref_count_base::`vftable';
    v38[2] = 1;
    v38[3] = 1;
    *(_QWORD *)v38 = &std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    v122 = (char *)(v38 + 4);
    *((_OWORD *)v38 + 1) = 0LL;
    *((_OWORD *)v38 + 2) = 0LL;
    *((_OWORD *)v38 + 3) = 0LL;
    *((_OWORD *)v38 + 4) = 0LL;
    *((_QWORD *)v38 + 10) = 0LL;
    v121 = (char *)(v38 + 8);
    *((_BYTE *)v38 + 32) = 0;
    *((_BYTE *)v38 + 33) = 0;
    *((_BYTE *)v38 + 35) = 0;
    *((_BYTE *)v38 + 36) = 0;
    *((_BYTE *)v38 + 37) = 0;
    *((_BYTE *)v38 + 38) = 0;
    v38[10] = 0;
    *((_QWORD *)v38 + 6) = 0LL;
    v38[14] = 0;
    v38[15] = 0;
    v120 = (char *)(v38 + 16);
    *((_QWORD *)v38 + 8) = 0LL;
    v127 = (char *)(v38 + 20);
    *((_QWORD *)v38 + 10) = 0LL;
  }
  else
  {
    v39 = 0LL;
  }
  v131 = v39;
  v96[1] = 0LL;
  v96[0] = 0LL;
  v40 = v74[1];
  v106 = v74[1];
  v74[1] = (struct BroadcastDVRActiveAppInfo *)v39;
  v111[1] = v39 + 4;
  v105 = v74[0];
  v74[0] = (struct BroadcastDVRActiveAppInfo *)(v39 + 4);
  if ( v106 )
    std::_Ref_count_base::_Decref(v40);
  v83 = 0;
  if ( v96[1] )
    std::_Ref_count_base::_Decref(v96[1]);
  *(_QWORD *)v74[0] = v37;
  v41 = v82;
  *((_QWORD *)v74[0] + 1) = v82;
  v42 = GameConfigInfo::CopyTo((GameConfigInfo *)&v86, (struct BroadcastDVRActiveAppInfo *)((char *)v74[0] + 16));
  v100 = v42;
  if ( v42 >= 0 )
  {
    *((_DWORD *)v74[0] + 14) ^= (*((_DWORD *)v74[0] + 14) ^ (4 * v73)) & 4;
    *((_DWORD *)v74[0] + 14) &= ~2u;
    *((_DWORD *)v74[0] + 14) ^= (*((_DWORD *)v74[0] + 14) ^ (32 * *(unsigned __int8 *)(a1 + 531))) & 0x20;
    *((_DWORD *)v74[0] + 14) ^= (*((_DWORD *)v74[0] + 14) ^ (*(unsigned __int8 *)(a1 + 532) << 6)) & 0x40;
    *((_DWORD *)v74[0] + 14) ^= (*((_DWORD *)v74[0] + 14) ^ (8 * *(unsigned __int8 *)(a1 + 529))) & 8;
    *((_DWORD *)v74[0] + 14) ^= (*((_DWORD *)v74[0] + 14) ^ (16 * *(unsigned __int8 *)(a1 + 530))) & 0x10;
    *((_DWORD *)v74[0] + 14) |= 0x80u;
    v43 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a1 + 112LL))(a1, dwProcessId, &v75);
    v101 = v43;
    v111[2] = retaddr;
    if ( v43 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCEF,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v43,
        v71);
    *((_DWORD *)v74[0] + 14) = (v75 != 0 ? 0x80 : 0) | *((_DWORD *)v74[0] + 14) & 0xFFFFFF7F;
    *((_DWORD *)v74[0] + 15) = 0;
    v44 = v74[0];
    if ( *((_BYTE *)v74[0] + 16) )
    {
      if ( !WindowsIsStringEmpty(*((HSTRING *)v74[0] + 6)) )
      {
        v45 = (char *)v74[0] + 64;
        v111[3] = (char *)v74[0] + 64;
        v112 = (__int64 *)Windows::Internal::StringReference::StringReference(
                            &v133,
                            L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter");
        v113 = *v112;
        v46 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v113,
                v45);
        v102 = v46;
        v114 = retaddr;
        if ( v46 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCF9,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v46,
            v71);
      }
      v44 = v74[0];
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)v44 + 6), 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v37,
      v41,
      *((_BYTE *)v74[0] + 16),
      *((_BYTE *)v74[0] + 17),
      v73,
      StringRawBuffer);
    v47 = v74[0];
    if ( *((_BYTE *)v74[0] + 20) )
    {
      ++*(_DWORD *)(a1 + 544);
      if ( *(_BYTE *)(a1 + 528) )
      {
        v80[0] = (*((_DWORD *)v47 + 14) & 2) != 0;
        LOBYTE(v72) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 32LL, v47, 0LL, v72, v80);
        v47 = v74[0];
      }
    }
    v94 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v47 = v74[0];
    }
    *(_OWORD *)v95 = 0LL;
    v48 = v74[1];
    v93 = v74[1];
    v104 = v47;
    if ( v74[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v74[1] + 2);
      if ( v95[1] )
        std::_Ref_count_base::_Decref(v95[1]);
      v48 = v93;
    }
    v95[1] = v48;
    v95[0] = v104;
    v116 = a1 + 304;
    v117 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             a1 + 304,
             &v94);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      a1 + 304,
      (unsigned int)&v132,
      v49,
      v117 + 32,
      v117);
    if ( v95[1] )
      std::_Ref_count_base::_Decref(v95[1]);
    v50 = v94;
    v118 = v94;
    if ( v94 )
    {
      v94 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v50 + 16LL))(v50);
    }
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_108;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xCE0,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v42,
    v71);
  if ( string )
    WindowsDeleteString(string);
  if ( v74[1] )
    std::_Ref_count_base::_Decref(v74[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
}
