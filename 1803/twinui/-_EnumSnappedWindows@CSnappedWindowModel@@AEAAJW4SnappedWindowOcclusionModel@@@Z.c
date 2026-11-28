/*
 * XREFs of ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180046970
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800473D0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     ?RuntimeClassInitialize@CSnappedWindowModel@@QEAAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z @ 0x18009576C (-RuntimeClassInitialize@CSnappedWindowModel@@QEAAJPEAUIApplicationView@@PEAUIApplicationViewColl.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800206DC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180020C28 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180028640 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x1800287C0 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CFF0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003E8E0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x180046140 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046678 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180046714 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180046824 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180046864 (--1-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18004737C (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800473A8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180053684 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x180055734 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180055764 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180055868 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessView@CSnapComponentTelemetry@@QEAA@XZ @ 0x180095DF4 (--1ProcessView@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18009C708 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18033D24C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x18033DF20 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x18033E124 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 *     ??$InvalidAppInEnumeration@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUIApplicationViewPosition@@@Z @ 0x18033E5C4 (--$InvalidAppInEnumeration@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSnappedWindowModel::_EnumSnappedWindows(__int64 a1, int a2)
{
  int v2; // r14d
  void (__cdecl *v4)(); // r12
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  const GUID *v8; // rax
  REGHANDLE v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  const struct _GUID *v13; // rdx
  int v14; // ecx
  unsigned int v15; // edi
  int Instance; // eax
  unsigned int v17; // ecx
  __int64 *v18; // rax
  int (__fastcall ***v19)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  struct IUnknown *v20; // rdi
  int (__fastcall **v21)(_QWORD, GUID *, __int64 *); // rax
  __int64 v22; // rcx
  HWND v23; // rdi
  int (__fastcall **v24)(_QWORD, GUID *, __int64 *); // rax
  __int64 v25; // rcx
  HWND v26; // rdi
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdi
  const GUID *v31; // rax
  REGHANDLE v32; // rcx
  _QWORD *v33; // rcx
  __int64 (__fastcall *v34)(CImmersiveMonitor *, struct tagRECT *); // rax
  int WorkArea; // eax
  int (__fastcall **v36)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  char v37; // si
  __int64 v38; // rcx
  struct IApplicationView *v39; // rdx
  __int64 v40; // rcx
  char v41; // di
  __int64 (__fastcall *v42)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v43; // eax
  CImmersiveMonitor *v44; // rcx
  int (__fastcall **v45)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rbx
  int v49; // eax
  __int64 WindowForView; // rax
  CEnumerableObjectCollection *v51; // rcx
  void (*v52)(void); // rax
  __int64 v53; // rcx
  int (__fastcall **v55)(_QWORD, GUID *, __int64 *); // rax
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  int (__fastcall **v60)(_QWORD, GUID *, __int64 *); // rax
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  IUnknown_vtbl *v65; // rax
  int v66; // edi
  __int64 v67; // rdi
  __int64 v68; // rdi
  unsigned int v69; // eax
  int IsUnoccluded; // eax
  const struct _GUID *v71; // r8
  int v72; // eax
  __int64 v73; // rdx
  int v74; // r15d
  __int64 *v75; // rcx
  bool *UserDataCount; // [rsp+20h] [rbp-E0h]
  char v77[8]; // [rsp+30h] [rbp-D0h] BYREF
  CImmersiveMonitor *v78; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v79; // [rsp+40h] [rbp-C0h] BYREF
  void *v80; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v81; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+60h] [rbp-A0h]
  __int64 v84; // [rsp+68h] [rbp-98h] BYREF
  __int64 v85; // [rsp+70h] [rbp-90h] BYREF
  __int64 v86; // [rsp+78h] [rbp-88h] BYREF
  int v87; // [rsp+80h] [rbp-80h]
  __int64 v88; // [rsp+88h] [rbp-78h] BYREF
  __int64 v89; // [rsp+90h] [rbp-70h] BYREF
  CEnumerableObjectCollection *v90; // [rsp+98h] [rbp-68h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v92; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v93; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v94; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v95; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v96; // [rsp+C8h] [rbp-38h] BYREF
  DWORD CurrentThreadId; // [rsp+D0h] [rbp-30h] BYREF
  int v98; // [rsp+D4h] [rbp-2Ch] BYREF
  DWORD v99; // [rsp+D8h] [rbp-28h] BYREF
  int v100; // [rsp+DCh] [rbp-24h] BYREF
  __int64 v101; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v102; // [rsp+E8h] [rbp-18h] BYREF
  HWND hWnd; // [rsp+F0h] [rbp-10h] BYREF
  HWND v104; // [rsp+F8h] [rbp-8h] BYREF
  int v105; // [rsp+100h] [rbp+0h] BYREF
  __int64 v106; // [rsp+108h] [rbp+8h] BYREF
  __int64 v107; // [rsp+110h] [rbp+10h]
  __int64 v108; // [rsp+118h] [rbp+18h]
  _BYTE v109[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v110; // [rsp+130h] [rbp+30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+138h] [rbp+38h] BYREF
  EVENT_DESCRIPTOR v112; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v113[4]; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v114; // [rsp+168h] [rbp+68h]
  struct tagRECT v115; // [rsp+170h] [rbp+70h] BYREF
  void **v116; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v117[3]; // [rsp+188h] [rbp+88h] BYREF
  DWORD v118; // [rsp+1A0h] [rbp+A0h]
  __int64 v119; // [rsp+1B0h] [rbp+B0h]
  void **v120; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v121[3]; // [rsp+2C8h] [rbp+1C8h] BYREF
  DWORD v122; // [rsp+2E0h] [rbp+1E0h]
  __int64 v123; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int16 *UserData; // [rsp+400h] [rbp+300h] BYREF
  int v125; // [rsp+408h] [rbp+308h]
  int v126; // [rsp+40Ch] [rbp+30Ch]
  void *v127; // [rsp+410h] [rbp+310h]
  int v128; // [rsp+418h] [rbp+318h]
  int v129; // [rsp+41Ch] [rbp+31Ch]
  DWORD *p_CurrentThreadId; // [rsp+420h] [rbp+320h]
  __int64 v131; // [rsp+428h] [rbp+328h]
  unsigned __int16 *v132; // [rsp+430h] [rbp+330h] BYREF
  int v133; // [rsp+438h] [rbp+338h]
  int v134; // [rsp+43Ch] [rbp+33Ch]
  void *v135; // [rsp+440h] [rbp+340h]
  int v136; // [rsp+448h] [rbp+348h]
  int v137; // [rsp+44Ch] [rbp+34Ch]
  DWORD *v138; // [rsp+450h] [rbp+350h]
  __int64 v139; // [rsp+458h] [rbp+358h]
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v2 = a2;
  v87 = a2;
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v120,
    (__int64)"EnumSnappedWindows");
  v120 = &CSnapComponentTelemetry::EnumSnappedWindows::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v120);
  v4 = (void (__cdecl *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(v5, v4)[1];
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v131 = 4LL;
    v8 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v120);
    UserData = *(unsigned __int16 **)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18049EDF9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v9 = *(_QWORD *)(v7 + 32);
    EventDescriptor.Keyword = 0LL;
    v125 = *UserData;
    v127 = &unk_18049EE04;
    v126 = 2;
    v128 = 46;
    v129 = 1;
    EventWriteTransfer(v9, &EventDescriptor, (LPCGUID)(v123 + 8), v8, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v122 )
  {
    v10 = wil::details::g_pThreadFailureCallbacks
        ? (_QWORD *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v6, 1)
        : 0LL;
    v121[0] = v10;
    if ( v10 )
    {
      v121[2] = *v10;
      *v10 = v121;
      v122 = GetCurrentThreadId();
    }
  }
  v11 = *(_QWORD *)(a1 + 24);
  v94 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v94);
  v15 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
    v90 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v14, v13, (void **)&v90);
    v15 = Instance;
    if ( Instance >= 0 )
    {
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(v109, v94);
      ObjectArrayAdapter<IApplicationView>::begin(v109, &v81);
      ObjectArrayAdapter<IApplicationView>::end(v109, v113);
LABEL_11:
      v17 = v81;
      v18 = (__int64 *)v83;
      while ( 1 )
      {
LABEL_12:
        if ( v17 == v113[0] && v18 == v114 )
        {
          ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(v113);
          ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v81);
          ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(v109);
          wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v120);
          v15 = 0;
          goto LABEL_69;
        }
        ObjectArrayAdapter<IApplicationView>::Iterator::operator*(&v81, &v79);
        v19 = (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v79;
        if ( !v79 )
          goto LABEL_26;
        v20 = *(struct IUnknown **)(a1 + 32);
        if ( !v20 )
          goto LABEL_26;
        if ( v79 != v20 )
        {
          v65 = v79->__vftable;
          v102 = 0LL;
          v101 = 0LL;
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v65->QueryInterface)(
                 v79,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v102) < 0 )
            goto LABEL_26;
          v66 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v20->QueryInterface)(
                  v20,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v101);
          if ( v66 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 16LL))(v102);
          if ( v66 < 0 || v102 != v101 )
          {
LABEL_26:
            v21 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v19;
            hWnd = 0LL;
            v96 = 0LL;
            if ( (*v21)(v19, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v96) < 0 )
            {
              v55 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v19;
              v95 = 0LL;
              if ( (*v55)(v19, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v95) >= 0 )
              {
                v88 = 0LL;
                if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v95 + 24LL))(v95, &v88) >= 0 )
                {
                  v84 = 0LL;
                  v56 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v88 + 24LL))(
                          v88,
                          5LL,
                          &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                          &v84);
                  if ( v56 == -2147023728 )
                  {
                    v67 = v88;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
                    v56 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v67 + 24LL))(
                            v67,
                            0LL,
                            &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                            &v84);
                  }
                  if ( v56 >= 0 )
                    (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v84 + 32LL))(v84, &hWnd);
                  v57 = v84;
                  if ( v84 )
                  {
                    v84 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
                  }
                }
                v58 = v88;
                if ( v88 )
                {
                  v88 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
                }
              }
              v59 = v95;
              if ( v95 )
              {
                v95 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
              }
            }
            else
            {
              (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v96 + 24LL))(v96, &hWnd);
            }
            v22 = v96;
            v23 = hWnd;
            if ( v96 )
            {
              v96 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            if ( v23 && (GetWindowLongPtrW(v23, -16) & 0x10000) != 0 )
            {
              v24 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v19;
              v104 = 0LL;
              v92 = 0LL;
              if ( (*v24)(v19, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v92) < 0 )
              {
                v60 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v19;
                v91 = 0LL;
                if ( (*v60)(v19, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v91) >= 0 )
                {
                  v89 = 0LL;
                  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v91 + 24LL))(v91, &v89) >= 0 )
                  {
                    v85 = 0LL;
                    v61 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v89 + 24LL))(
                            v89,
                            5LL,
                            &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                            &v85);
                    if ( v61 == -2147023728 )
                    {
                      v68 = v89;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
                      v61 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v68 + 24LL))(
                              v68,
                              0LL,
                              &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                              &v85);
                    }
                    if ( v61 >= 0 )
                      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v85 + 32LL))(v85, &v104);
                    v62 = v85;
                    if ( v85 )
                    {
                      v85 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
                    }
                  }
                  v63 = v89;
                  if ( v89 )
                  {
                    v89 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                  }
                }
                v64 = v91;
                if ( v91 )
                {
                  v91 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
                }
              }
              else
              {
                (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v92 + 24LL))(v92, &v104);
              }
              v25 = v92;
              v26 = v104;
              if ( v92 )
              {
                v92 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              }
              if ( !v26 || (GetWindowLongPtrW(v26, -20) & 8) == 0 )
              {
                v27 = ((__int64 (__fastcall *)(int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), int *))(*v19)[27])(
                        v19,
                        &v98);
                if ( v27 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x6C,
                    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
                    (const char *)(unsigned int)v27,
                    (int)UserDataCount);
                }
                else if ( v98 )
                {
                  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
                    (__int64)&v116,
                    (__int64)"ProcessView");
                  v116 = &CSnapComponentTelemetry::ProcessView::`vftable';
                  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v116);
                  v30 = wil::details::static_lazy<WindowManagementLogging>::get(v28, v4)[1];
                  if ( *(_DWORD *)v30 > 5u )
                  {
                    v99 = GetCurrentThreadId();
                    v138 = &v99;
                    v139 = 4LL;
                    v31 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v116);
                    *(_DWORD *)&v112.Level = 261;
                    v32 = *(_QWORD *)(v30 + 32);
                    v132 = *(unsigned __int16 **)(v30 + 8);
                    *(_DWORD *)&v112.Id = ((unsigned int)&unk_18049EE33 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
                    v112.Keyword = 0LL;
                    v133 = *v132;
                    v135 = &unk_18049EE3E;
                    v134 = 2;
                    v136 = 39;
                    v137 = 1;
                    EventWriteTransfer(v32, &v112, (LPCGUID)(v119 + 8), v31, 3u, (PEVENT_DATA_DESCRIPTOR)&v132);
                    v19 = (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v79;
                  }
                  if ( !v118 )
                  {
                    v33 = wil::details::g_pThreadFailureCallbacks
                        ? (_QWORD *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                                      v29,
                                      1)
                        : 0LL;
                    v117[0] = v33;
                    if ( v33 )
                    {
                      v117[2] = *v33;
                      *v33 = v117;
                      v118 = GetCurrentThreadId();
                    }
                  }
                  v78 = 0LL;
                  *(_QWORD *)&v115.left = 0LL;
                  *(_QWORD *)&v115.right = 0LL;
                  if ( ((int (__fastcall *)(int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), CImmersiveMonitor **))(*v19)[10])(
                         v19,
                         &v78) < 0
                    || ((v34 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)v78 + 88LL),
                         v34 != CImmersiveMonitor::GetWorkArea)
                      ? (WorkArea = v34(v78, &v115))
                      : (WorkArea = CImmersiveMonitor::GetWorkArea(v78, &v115)),
                        WorkArea < 0) )
                  {
                    v93 = 0LL;
                    v106 = 0LL;
                    v107 = 0LL;
                    v108 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v106);
                    v107 = -1LL;
                    v108 = -1LL;
                    if ( ((int (__fastcall *)(int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64 *))(*v19)[17])(
                           v19,
                           &v106) >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
                      if ( (*v19)[13]((ApplicationViewHelpers *)v19, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v93) >= 0 )
                      {
                        v110 = v93;
                        CSnapComponentTelemetry::InvalidAppInEnumeration<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IApplicationViewPosition *>(
                          &v106,
                          &v110);
                      }
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v106);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v78);
                    CSnapComponentTelemetry::ProcessView::~ProcessView((CSnapComponentTelemetry::ProcessView *)&v116);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
                    goto LABEL_58;
                  }
                  v36 = *v19;
                  v86 = 0LL;
                  v37 = 0;
                  if ( ((int (__fastcall *)(int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), int *))v36[11])(
                         v19,
                         &v100) >= 0
                    && v100 )
                  {
                    v38 = v86;
                    if ( v86 )
                    {
                      v86 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                    }
                    if ( (*v19)[13]((ApplicationViewHelpers *)v19, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v86) >= 0
                      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v86 + 32LL))(v86, &v105) >= 0
                      && (v105 == 2 || v105 == 4) )
                    {
                      WindowForView = ApplicationViewHelpers::GetWindowForView(v19, v39);
                      v37 = 0;
                      if ( (unsigned int)IsWindowArranged(WindowForView) )
                      {
                        v69 = SnapLayoutHelpers::DetermineSnapRegionForView(v19);
                        if ( (unsigned __int8)SnapLayoutHelpers::IsValidSnapRegion(v69) )
                          v37 = 1;
                      }
                    }
                  }
                  v40 = v86;
                  if ( v86 )
                  {
                    v86 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
                  }
                  v41 = 0;
                  v77[0] = 0;
                  if ( v37 )
                  {
                    if ( v2 == 1 )
                    {
                      IsUnoccluded = SnapLayoutHelpers::IsUnoccluded(
                                       (struct IUnknown *)v19,
                                       v90,
                                       *(struct IObjectArray **)(a1 + 32),
                                       (struct IApplicationView *)v77,
                                       UserDataCount);
                      if ( IsUnoccluded < 0 )
                      {
                        wil::details::in1diag3::Log_Hr(
                          retaddr,
                          (void *)0x85,
                          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
                          (const char *)(unsigned int)IsUnoccluded,
                          (int)UserDataCount);
LABEL_118:
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v78);
                        CSnapComponentTelemetry::ProcessView::~ProcessView((CSnapComponentTelemetry::ProcessView *)&v116);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
                        goto LABEL_58;
                      }
                      v41 = v77[0];
                      if ( !v77[0] )
                        goto LABEL_51;
                    }
                    else
                    {
                      v41 = 1;
                    }
                    v80 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
                    v72 = CSnappedWindow::s_CreateInstance(v78, (struct IApplicationView *)v19, v71, &v80);
                    if ( v72 < 0 )
                    {
                      wil::details::in1diag3::Log_Hr(
                        retaddr,
                        (void *)0x8F,
                        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
                        (const char *)(unsigned int)v72,
                        (int)UserDataCount);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
                      goto LABEL_118;
                    }
                    v73 = *(_QWORD *)(a1 + 48);
                    if ( v73 == *(_QWORD *)(a1 + 64) )
                    {
                      v74 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                              a1 + 40,
                              v73 + 1);
                      if ( v74 < 0 )
                      {
                        wil::details::in1diag3::Log_Hr(
                          retaddr,
                          (void *)0x90,
                          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
                          (const char *)(unsigned int)v74,
                          (int)UserDataCount);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v78);
                        CSnapComponentTelemetry::ProcessView::~ProcessView((CSnapComponentTelemetry::ProcessView *)&v116);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
                        v2 = v87;
                        goto LABEL_58;
                      }
                    }
                    ++*(_QWORD *)(a1 + 48);
                    v75 = (__int64 *)(*(_QWORD *)(a1 + 40) + 8LL * *(_QWORD *)(a1 + 48) - 8);
                    if ( *(_QWORD *)(a1 + 40) + 8LL * *(_QWORD *)(a1 + 48) != 8 )
                    {
                      *v75 = (__int64)v80;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v75);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
                    v2 = v87;
                  }
LABEL_51:
                  CSnapComponentTelemetry::ProcessView::Stop(
                    (__int64)&v116,
                    v19,
                    (unsigned __int16 **)v78,
                    v37,
                    v2,
                    v41);
                  v42 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v90 + 40LL);
                  if ( v42 == CEnumerableObjectCollection::AddObject )
                    v43 = CEnumerableObjectCollection::AddObject(v90, (struct IUnknown *)v19);
                  else
                    v43 = v42(v90, (struct IUnknown *)v19);
                  v15 = v43;
                  if ( v43 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      148LL,
                      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
                      (const char *)(unsigned int)v43);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v78);
                    CSnapComponentTelemetry::ProcessView::~ProcessView((CSnapComponentTelemetry::ProcessView *)&v116);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
                    ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(v113);
                    ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v81);
                    ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(v109);
                    goto LABEL_69;
                  }
                  v44 = v78;
                  if ( v78 )
                  {
                    v78 = 0LL;
                    (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v44 + 16LL))(v44);
                  }
                  v116 = &CSnapComponentTelemetry::ProcessView::`vftable';
                  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v116);
                  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)&v116);
                }
              }
            }
          }
        }
        v45 = *v19;
        v79 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))v45[2])(v19);
LABEL_58:
        v46 = v82;
        v17 = ++v81;
        if ( v82 )
        {
          v82 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
          v17 = v81;
        }
        v18 = (__int64 *)v83;
        if ( v17 < *(_DWORD *)(v83 + 8) )
        {
          while ( 1 )
          {
            v47 = v82;
            v48 = *v18;
            if ( v82 )
            {
              v82 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
              v17 = v81;
            }
            v49 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v48 + 32LL))(
                    v48,
                    v17,
                    &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
                    &v82);
            if ( v49 >= 0 )
              goto LABEL_11;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x32,
              (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
              (const char *)(unsigned int)v49,
              (int)UserDataCount);
            v18 = (__int64 *)v83;
            v17 = v81 + 1;
            v81 = v17;
            if ( v17 >= *(_DWORD *)(v83 + 8) )
              goto LABEL_12;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)(unsigned int)Instance);
LABEL_69:
    v51 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      v52 = *(void (**)(void))(*(_QWORD *)v51 + 16LL);
      if ( (char *)v52 == (char *)CEnumerableObjectCollection::Release )
        CEnumerableObjectCollection::Release(v51);
      else
        v52();
    }
  }
  v53 = v94;
  if ( v94 )
  {
    v94 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v120 = &CSnapComponentTelemetry::EnumSnappedWindows::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v120);
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)&v120);
  return v15;
}
