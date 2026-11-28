/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x1800301F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x180032090 (-GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800331F0 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180033340 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800333AC (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180033410 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180033480 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180034C58 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x180034EA4 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x180038FB4 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x180041668 (--$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA-AV-$shared_ptr@UBroadcastDVRActiveAppInfo@@@.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x180041720 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x180041930 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180093AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@VFtmBa.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180093B44 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180096DB8 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180096E00 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180096EA0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x180106ED0 (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180107020 (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x18010CDE4 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010ED3C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18010EE64 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18010F370 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180111A28 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035F2A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObje.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18035F338 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        __int64 a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  BroadcastDVRComponent *v6; // rcx
  __int64 v7; // r10
  __int64 v8; // r10
  int v9; // eax
  __int64 v10; // rcx
  std::_Ref_count_base *v11; // rcx
  _QWORD *v12; // r8
  __int64 *v13; // rax
  _QWORD *v14; // rbx
  _QWORD *v15; // rdx
  char v16; // cl
  volatile signed __int32 *v17; // rax
  struct BroadcastDVRActiveAppInfo *v18; // rcx
  std::_Ref_count_base *v19; // rdx
  BroadcastDVRComponent *v20; // rcx
  __int64 v21; // r10
  _QWORD *v22; // r9
  __int64 *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // r8
  char v26; // dl
  volatile signed __int32 *v27; // rdx
  struct BroadcastDVRActiveAppInfo *v28; // rax
  std::_Ref_count_base *v29; // rcx
  char v30; // bl
  BroadcastDVRComponent *v31; // rcx
  struct BroadcastDVRActiveAppInfo *v32; // r9
  __int64 v33; // r9
  HWND v34; // r12
  __int64 v35; // rax
  std::_Ref_count_base *v36; // rdx
  HWND v37; // r13
  int v38; // eax
  __int64 (__fastcall *v39)(BroadcastDVRComponent *__hidden, unsigned int, unsigned __int8 *); // rax
  int CapturingEnabledForProcess; // eax
  struct BroadcastDVRActiveAppInfo *v41; // rcx
  char *v42; // rbx
  int v43; // eax
  struct BroadcastDVRActiveAppInfo *v44; // rcx
  std::_Ref_count_base *v45; // rax
  int v46; // r8d
  struct IApplicationView *v47; // rcx
  struct BroadcastDVRActiveAppInfo *v48; // r14
  struct BroadcastDVRActiveAppInfo *v49; // r12
  __int64 v50; // rcx
  __int64 v51; // rbx
  void (__fastcall *v52)(__int64, volatile signed __int32 *, _QWORD *); // rax
  void (__fastcall *v53)(__int64); // rax
  struct BroadcastDVRActiveAppInfo *v54; // rcx
  char v55; // al
  BroadcastDVRComponent *v56; // rcx
  __int64 v57; // r15
  __int128 v58; // xmm6
  __int64 v59; // r13
  _DWORD *v60; // rdi
  _DWORD *v61; // rax
  volatile int *v62; // rdx
  _DWORD *v63; // rbx
  _DWORD *v64; // r12
  volatile signed __int32 *v65; // rbx
  BOOL v66; // [rsp+20h] [rbp-278h]
  int v67; // [rsp+20h] [rbp-278h]
  bool v68; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int8 v69[7]; // [rsp+31h] [rbp-267h] BYREF
  struct BroadcastDVRActiveAppInfo *v70[2]; // [rsp+38h] [rbp-260h] BYREF
  bool v71; // [rsp+48h] [rbp-250h]
  bool v72; // [rsp+49h] [rbp-24Fh]
  bool v73; // [rsp+4Ah] [rbp-24Eh]
  bool v74; // [rsp+4Bh] [rbp-24Dh]
  bool v75; // [rsp+4Ch] [rbp-24Ch]
  DWORD dwProcessId; // [rsp+50h] [rbp-248h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-240h] BYREF
  HWND v78; // [rsp+60h] [rbp-238h] BYREF
  __int128 v79; // [rsp+68h] [rbp-230h] BYREF
  struct IApplicationView *v80; // [rsp+78h] [rbp-220h] BYREF
  __int16 v81; // [rsp+80h] [rbp-218h] BYREF
  int v82; // [rsp+83h] [rbp-215h]
  int v83; // [rsp+88h] [rbp-210h]
  __int64 v84; // [rsp+90h] [rbp-208h]
  __int64 v85; // [rsp+98h] [rbp-200h]
  HSTRING string; // [rsp+A0h] [rbp-1F8h]
  struct BroadcastDVRActiveAppInfo *v87; // [rsp+A8h] [rbp-1F0h]
  __int128 v88; // [rsp+B0h] [rbp-1E8h]
  struct IApplicationView *v89; // [rsp+C0h] [rbp-1D8h] BYREF
  std::_Ref_count_base *v90[2]; // [rsp+C8h] [rbp-1D0h]
  struct IApplicationView *v91; // [rsp+D8h] [rbp-1C0h]
  __int128 v92; // [rsp+E0h] [rbp-1B8h]
  int v93; // [rsp+F0h] [rbp-1A8h]
  int v94; // [rsp+F8h] [rbp-1A0h]
  int v95; // [rsp+100h] [rbp-198h]
  std::_Ref_count_base *v96; // [rsp+108h] [rbp-190h]
  __int64 v97; // [rsp+110h] [rbp-188h]
  _DWORD *v98; // [rsp+118h] [rbp-180h]
  __int64 v99; // [rsp+120h] [rbp-178h]
  __int128 v100; // [rsp+128h] [rbp-170h] BYREF
  std::_Ref_count_base *v101[2]; // [rsp+138h] [rbp-160h] BYREF
  struct IApplicationView *v102; // [rsp+148h] [rbp-150h] BYREF
  char v103[8]; // [rsp+150h] [rbp-148h] BYREF
  std::_Ref_count_base *v104; // [rsp+158h] [rbp-140h]
  __int128 v105; // [rsp+160h] [rbp-138h]
  _QWORD v106[3]; // [rsp+170h] [rbp-128h] BYREF
  __int64 *v107; // [rsp+188h] [rbp-110h]
  __int64 v108; // [rsp+190h] [rbp-108h]
  wil::details::in1diag3 *v109; // [rsp+198h] [rbp-100h]
  LPCWSTR pwsz; // [rsp+1A0h] [rbp-F8h]
  __int64 v111; // [rsp+1A8h] [rbp-F0h]
  __int64 v112; // [rsp+1B0h] [rbp-E8h]
  struct IApplicationView *v113; // [rsp+1B8h] [rbp-E0h]
  __int64 v114; // [rsp+1C0h] [rbp-D8h]
  char v115[8]; // [rsp+1C8h] [rbp-D0h] BYREF
  _QWORD *v116; // [rsp+1D0h] [rbp-C8h]
  __int64 v117; // [rsp+1D8h] [rbp-C0h]
  __int64 v118; // [rsp+1E0h] [rbp-B8h]
  char v119[8]; // [rsp+1E8h] [rbp-B0h] BYREF
  std::_Ref_count_base *v120; // [rsp+1F0h] [rbp-A8h]
  __int64 v121; // [rsp+1F8h] [rbp-A0h]
  __int64 v122; // [rsp+200h] [rbp-98h]
  __int64 v123; // [rsp+208h] [rbp-90h]
  struct BroadcastDVRActiveAppInfo *v124; // [rsp+210h] [rbp-88h]
  struct BroadcastDVRActiveAppInfo *v125; // [rsp+218h] [rbp-80h]
  char v126; // [rsp+220h] [rbp-78h] BYREF
  HSTRING v127; // [rsp+230h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v114 = -2LL;
  v80 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)v70 = 0LL;
  hWnd = 0LL;
  v78 = 0LL;
  v68 = 0;
  if ( a3 != 7 && a3 )
  {
    if ( a3 == 9 )
    {
      if ( a2 == *(struct IApplicationView **)(a1 + 312) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v70, a1 + 320);
        if ( (GetWindowLongW(*((HWND *)v70[0] + 1), -16) & 0x20000000) != 0 && *(_QWORD *)v70[0] )
        {
          v72 = (*((_DWORD *)v70[0] + 14) & 2) != 0;
          BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v70[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 3LL, v7);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 312);
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v70[0] + 6)) )
        {
          v8 = *((_QWORD *)v70[0] + 8);
          if ( v8 )
          {
            v66 = *((_BYTE *)v70[0] + 19) == 0;
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v8 + 48LL))(
                   v8,
                   *(_QWORD *)v70[0],
                   2LL,
                   *((_QWORD *)v70[0] + 6));
            if ( v9 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xBFE,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v9,
                v66);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
      }
      if ( a2 != *(struct IApplicationView **)(a1 + 336) )
        goto LABEL_145;
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 344) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 445) )
      {
        *(_BYTE *)(a1 + 445) = 0;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
      }
      v10 = *(_QWORD *)(a1 + 336);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 336) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v100 = 0LL;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v100);
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(a1 + 344, &v100);
      v11 = (std::_Ref_count_base *)*((_QWORD *)&v100 + 1);
    }
    else
    {
      if ( a3 != 2 )
        goto LABEL_145;
      v12 = *(_QWORD **)(a1 + 296);
      v13 = (__int64 *)v12[1];
      v14 = v12;
      if ( *((_BYTE *)v13 + 25) )
        goto LABEL_32;
      do
      {
        v15 = v13;
        if ( v13[4] >= (unsigned __int64)a2 )
        {
          v16 = 0;
          v13 = (__int64 *)*v13;
        }
        else
        {
          v16 = 1;
          v13 = (__int64 *)v13[2];
        }
        if ( !v16 )
          v14 = v15;
      }
      while ( !*((_BYTE *)v13 + 25) );
      if ( v14 == v12 || (unsigned __int64)a2 < v14[4] )
LABEL_32:
        v14 = *(_QWORD **)(a1 + 296);
      if ( v14 == v12 )
        goto LABEL_145;
      v17 = (volatile signed __int32 *)v14[6];
      v18 = (struct BroadcastDVRActiveAppInfo *)v14[5];
      if ( v17 )
        _InterlockedIncrement(v17 + 2);
      v19 = v70[1];
      v70[1] = (struct BroadcastDVRActiveAppInfo *)v17;
      v70[0] = v18;
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
        v18 = v70[0];
      }
      if ( *((_BYTE *)v18 + 20) )
        --*(_DWORD *)(a1 + 488);
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        a1 + 296,
        v115,
        v14);
      if ( *((_BYTE *)v70[0] + 16) )
      {
        v73 = (*((_DWORD *)v70[0] + 14) & 2) != 0;
        BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v20, v70[0]);
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v21);
        BroadcastDVRTraceProvider::GameExit();
      }
      if ( a2 == *(struct IApplicationView **)(a1 + 312) )
      {
        ((void (*)(void))std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>)();
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
      }
      if ( a2 != *(struct IApplicationView **)(a1 + 336) )
        goto LABEL_145;
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 344) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 445) )
      {
        *(_BYTE *)(a1 + 445) = 0;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 336));
      *(_OWORD *)v101 = 0LL;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(v101);
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(a1 + 344, v101);
      v11 = v101[1];
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
LABEL_145:
    v65 = (volatile signed __int32 *)v70[1];
    if ( v70[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v70[1] + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v65)(v65);
        if ( _InterlockedExchangeAdd(v65 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 8LL))(v65);
      }
    }
    if ( a2 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return;
  }
  v22 = *(_QWORD **)(a1 + 296);
  v23 = (__int64 *)v22[1];
  v24 = v22;
  if ( !*((_BYTE *)v23 + 25) )
  {
    do
    {
      v25 = v23;
      if ( v23[4] >= (unsigned __int64)a2 )
      {
        v26 = 0;
        v23 = (__int64 *)*v23;
      }
      else
      {
        v26 = 1;
        v23 = (__int64 *)v23[2];
      }
      if ( !v26 )
        v24 = v25;
    }
    while ( !*((_BYTE *)v23 + 25) );
    if ( v24 != v22 && (unsigned __int64)a2 >= v24[4] )
    {
      v116 = v24;
      v27 = (volatile signed __int32 *)v24[6];
      v28 = (struct BroadcastDVRActiveAppInfo *)v24[5];
      if ( v27 )
        _InterlockedIncrement(v27 + 2);
      v29 = v70[1];
      v70[1] = (struct BroadcastDVRActiveAppInfo *)v27;
      v70[0] = v28;
      if ( v29 )
      {
        std::_Ref_count_base::_Decref(v29);
        v28 = v70[0];
      }
      if ( (*((_BYTE *)v28 + 56) & 1) == 0 && *(_QWORD *)v28 )
        goto LABEL_108;
      v30 = *((_BYTE *)v28 + 16);
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        a2,
        (struct BroadcastDVRActiveAppInfo *)((char *)v28 + 16),
        &v68,
        &hWnd,
        &v78);
      *(_QWORD *)v70[0] = hWnd;
      v31 = (BroadcastDVRComponent *)v78;
      *((_QWORD *)v70[0] + 1) = v78;
      v32 = v70[0];
      if ( !*((_BYTE *)v70[0] + 16) && v30 )
      {
        v74 = (*((_DWORD *)v70[0] + 14) & 2) != 0;
        BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v31, v70[0]);
        *(_BYTE *)(v33 + 16) = 1;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v70[0]);
        *((_BYTE *)v70[0] + 16) = 0;
        v32 = v70[0];
      }
      *((_DWORD *)v32 + 14) ^= (*((_DWORD *)v32 + 14) ^ (4 * v68)) & 4;
LABEL_107:
      v28 = v70[0];
LABEL_108:
      *((_DWORD *)v28 + 14) &= ~1u;
      v91 = a2;
      if ( a2 )
        (*(void (__fastcall **)(struct IApplicationView *, volatile signed __int32 *, _QWORD *))(*(_QWORD *)a2 + 8LL))(
          a2,
          v27,
          v25);
      v92 = 0LL;
      v48 = v70[1];
      v49 = v70[0];
      if ( v70[1] )
        _InterlockedIncrement((volatile signed __int32 *)v70[1] + 2);
      *((_QWORD *)&v92 + 1) = v48;
      *(_QWORD *)&v92 = v49;
      v91 = 0LL;
      v97 = *(_QWORD *)(a1 + 336);
      v50 = v97;
      *(_QWORD *)(a1 + 336) = a2;
      if ( v50 )
      {
        v97 = 0LL;
        (*(void (__fastcall **)(__int64, volatile signed __int32 *, _QWORD *))(*(_QWORD *)v50 + 16LL))(v50, v27, v25);
      }
      v92 = 0uLL;
      v51 = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a1 + 352) = v48;
      *(_QWORD *)(a1 + 344) = v49;
      if ( v51 && _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 8), 0xFFFFFFFF) == 1 )
      {
        v52 = **(void (__fastcall ***)(__int64, volatile signed __int32 *, _QWORD *))v51;
        if ( (char *)v52 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
          std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(v51, v27, v25);
        else
          v52(v51, v27, v25);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 12), 0xFFFFFFFF) == 1 )
        {
          v53 = *(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL);
          if ( (char *)v53 == (char *)std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
            std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(v51);
          else
            v53(v51);
        }
      }
      v54 = v70[0];
      v55 = (*((_DWORD *)v70[0] + 14) & 4) != 0;
      if ( *(_BYTE *)(a1 + 445) != v55 )
      {
        *(_BYTE *)(a1 + 445) = v55;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        v54 = v70[0];
      }
      if ( *((_BYTE *)v54 + 16) )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(a1, a2, a3);
        v102 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v102);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v103, v70);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          a1 + 312,
          &v102);
        if ( v104 )
          std::_Ref_count_base::_Decref(v104);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v102);
        if ( *(_QWORD *)v70[0] )
        {
          v71 = (*((_DWORD *)v70[0] + 14) & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
          BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v56, v70[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v70[0]);
          if ( v71 )
            *((_DWORD *)v70[0] + 14) |= 2u;
        }
      }
      else
      {
        v57 = *(_QWORD *)(a1 + 264);
        if ( v57 )
        {
          *(_QWORD *)&v88 = a1;
          WORD4(v88) = 0;
          v99 = v57;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
            v57,
            v27,
            v25);
          v58 = v88;
          v105 = v88;
          v59 = v57;
          v106[0] = v57;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(v57);
          v60 = 0LL;
          *(_QWORD *)&v88 = 0LL;
          v61 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v63 = v61;
          v64 = 0LL;
          if ( v61 )
          {
            *(_QWORD *)v61 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
            v61[3] = 1;
            *(_QWORD *)v61 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *(_QWORD *)v63 = &off_1803FF138;
            *((_OWORD *)v63 + 1) = v58;
            *((_QWORD *)v63 + 4) = 0LL;
            if ( v63 + 8 != (_DWORD *)v106 )
            {
              *((_QWORD *)v63 + 4) = v57;
              v59 = 0LL;
              v106[0] = 0LL;
            }
            v60 = v63;
            *(_QWORD *)&v88 = v63;
            v64 = v63;
          }
          v98 = v60;
          if ( v64 )
          {
            v121 = 0LL;
            Windows::Internal::ComTaskPool::s_QueuePoolTask(0LL, 0LL, 0LL, v60);
            v98 = 0LL;
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v60 + 16LL))(v60);
          }
          if ( v59 )
          {
            v106[0] = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown,Microsoft::WRL::FtmBase>::Release(v59);
          }
          v99 = 0LL;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v57 + 44), v62) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v57 + 24LL))(v57, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_145;
    }
  }
  v117 = *(_QWORD *)(a1 + 296);
  v81 = 0;
  v82 = 0;
  v83 = 0;
  v84 = 0LL;
  v85 = 0LL;
  string = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    (BroadcastDVRComponent *)a1,
    a2,
    (struct GameConfigInfo *)&v81,
    &v68,
    &hWnd,
    &v78);
  v69[0] = 1;
  v34 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v35 = std::make_shared<BroadcastDVRActiveAppInfo>(v119);
  v118 = v35;
  v79 = 0LL;
  if ( &v79 != (__int128 *)v35 )
  {
    v122 = v35 + 8;
    *((_QWORD *)&v79 + 1) = *(_QWORD *)(v35 + 8);
    *(_QWORD *)(v35 + 8) = 0LL;
    v123 = v79;
    *(_QWORD *)&v79 = *(_QWORD *)v35;
    *(_QWORD *)v35 = v123;
  }
  v124 = (struct BroadcastDVRActiveAppInfo *)*((_QWORD *)&v79 + 1);
  v36 = v70[1];
  *((struct BroadcastDVRActiveAppInfo **)&v79 + 1) = v70[1];
  v70[1] = v124;
  v125 = (struct BroadcastDVRActiveAppInfo *)v79;
  *(struct BroadcastDVRActiveAppInfo **)&v79 = v70[0];
  v70[0] = v125;
  if ( *((_QWORD *)&v79 + 1) )
    std::_Ref_count_base::_Decref(v36);
  if ( v120 )
    std::_Ref_count_base::_Decref(v120);
  *(_QWORD *)v70[0] = v34;
  v37 = v78;
  *((_QWORD *)v70[0] + 1) = v78;
  v38 = GameConfigInfo::CopyTo((GameConfigInfo *)&v81, (struct BroadcastDVRActiveAppInfo *)((char *)v70[0] + 16));
  v93 = v38;
  if ( v38 >= 0 )
  {
    *((_DWORD *)v70[0] + 14) ^= (*((_DWORD *)v70[0] + 14) ^ (4 * v68)) & 4;
    *((_DWORD *)v70[0] + 14) &= ~2u;
    *((_DWORD *)v70[0] + 14) ^= (*((_DWORD *)v70[0] + 14) ^ (32 * *(unsigned __int8 *)(a1 + 475))) & 0x20;
    *((_DWORD *)v70[0] + 14) ^= (*((_DWORD *)v70[0] + 14) ^ (*(unsigned __int8 *)(a1 + 476) << 6)) & 0x40;
    *((_DWORD *)v70[0] + 14) ^= (*((_DWORD *)v70[0] + 14) ^ (8 * *(unsigned __int8 *)(a1 + 473))) & 8;
    *((_DWORD *)v70[0] + 14) ^= (*((_DWORD *)v70[0] + 14) ^ (16 * *(unsigned __int8 *)(a1 + 474))) & 0x10;
    *((_DWORD *)v70[0] + 14) |= 0x80u;
    v39 = *(__int64 (__fastcall **)(BroadcastDVRComponent *__hidden, unsigned int, unsigned __int8 *))(*(_QWORD *)a1 + 112LL);
    if ( v39 == BroadcastDVRComponent::GetCapturingEnabledForProcess )
      CapturingEnabledForProcess = BroadcastDVRComponent::GetCapturingEnabledForProcess(
                                     (BroadcastDVRComponent *)a1,
                                     dwProcessId,
                                     v69);
    else
      CapturingEnabledForProcess = v39((BroadcastDVRComponent *)a1, dwProcessId, v69);
    v94 = CapturingEnabledForProcess;
    v106[1] = retaddr;
    if ( CapturingEnabledForProcess < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB75,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)CapturingEnabledForProcess,
        v67);
    *((_DWORD *)v70[0] + 14) = (v69[0] != 0 ? 0x80 : 0) | *((_DWORD *)v70[0] + 14) & 0xFFFFFF7F;
    *((_DWORD *)v70[0] + 15) = 0;
    v41 = v70[0];
    if ( *((_BYTE *)v70[0] + 16) )
    {
      if ( !WindowsIsStringEmpty(*((HSTRING *)v70[0] + 6)) )
      {
        v42 = (char *)v70[0] + 64;
        v106[2] = (char *)v70[0] + 64;
        v107 = (__int64 *)Windows::Internal::StringReference::StringReference(
                            &v127,
                            L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter");
        v108 = *v107;
        v43 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v108,
                v42);
        v95 = v43;
        v109 = retaddr;
        if ( v43 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB7F,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v43,
            v67);
      }
      v41 = v70[0];
    }
    pwsz = WindowsGetStringRawBuffer(*((HSTRING *)v41 + 6), 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v34,
      v37,
      *((_BYTE *)v70[0] + 16),
      *((_BYTE *)v70[0] + 17),
      v68,
      pwsz);
    v44 = v70[0];
    if ( *((_BYTE *)v70[0] + 20) )
    {
      ++*(_DWORD *)(a1 + 488);
      if ( *(_BYTE *)(a1 + 472) )
      {
        v75 = (*((_DWORD *)v44 + 14) & 2) != 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 32LL, v44);
        v44 = v70[0];
      }
    }
    v89 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v44 = v70[0];
    }
    *(_OWORD *)v90 = 0LL;
    v45 = v70[1];
    v87 = v70[1];
    v96 = v44;
    if ( v70[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v70[1] + 2);
      if ( v90[1] )
        std::_Ref_count_base::_Decref(v90[1]);
      v45 = v87;
    }
    v90[1] = v45;
    v90[0] = v96;
    v111 = a1 + 296;
    v112 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             a1 + 296,
             &v89);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      a1 + 296,
      (unsigned int)&v126,
      v46,
      v112 + 32,
      v112);
    if ( v90[1] )
      std::_Ref_count_base::_Decref(v90[1]);
    v47 = v89;
    v113 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_107;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xB66,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v38,
    v67);
  if ( string )
    WindowsDeleteString(string);
  if ( v70[1] )
    std::_Ref_count_base::_Decref(v70[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
}
