/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800385A0 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180038830 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18003D204 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003EED8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F09C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18003F09C.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003F39C (-zInternalStart@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18003F4C0 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060C38 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800755EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18007AF7C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B3A0 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800801E0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180080218 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800B0F18 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800CC98C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18011D7E0 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(unsigned __int64 this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned __int64 v3; // r13
  int v6; // esi
  unsigned int v7; // ebx
  void *v8; // rcx
  int *v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // eax
  void *v12; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  int updated; // eax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _DWORD *v19; // rbx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  const GUID *v23; // rax
  bool *v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  void **p_lpMem; // [rsp+38h] [rbp-C8h]
  struct tagLVWORKAREAWITHDPI *v28; // [rsp+40h] [rbp-C0h] BYREF
  char v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  struct WorkAreaWithDPI *v31; // [rsp+58h] [rbp-A8h]
  _BYTE v32[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  void *lpMem; // [rsp+78h] [rbp-88h] BYREF
  void **v35; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v36[24]; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3 = a3;
  v31 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    2u);
  v6 = 0;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v28 = 0LL;
  v29 = 1;
  v7 = WorkAreasToLVWorkAreaWithDPI(a2, v3, &v28);
  if ( v29 )
  {
    v8 = *p_lpMem;
    *p_lpMem = v28;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( (int)v3 > 0 )
    {
      v9 = (int *)((char *)lpMem + 16);
      v10 = v3;
      do
      {
        v11 = v6;
        v6 = *v9;
        if ( v11 > *v9 )
          v6 = v11;
        v9 += 5;
        --v10;
      }
      while ( v10 );
    }
    if ( CListViewHost::IsSameAsPreviousWorkAreas(
           (CListViewHost *)(this - 136),
           (const struct tagLVWORKAREAWITHDPI *)lpMem,
           v3) )
    {
      v7 = 0;
      goto LABEL_12;
    }
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v32,
      (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(this - 136) >> 64)),
      1);
    v33 = 0LL;
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 744);
    v15 = **v14;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    updated = v15(v14, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v33);
    v7 = updated;
    if ( updated < 0 )
    {
      v22 = 696LL;
    }
    else
    {
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 1184LL))(v33, 0LL);
      v7 = updated;
      if ( updated < 0 )
      {
        v22 = 698LL;
      }
      else
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v33 + 1152LL))(
                    v33,
                    (unsigned int)v3,
                    lpMem);
        v7 = updated;
        if ( updated < 0 )
        {
          v22 = 699LL;
        }
        else
        {
          CListViewHost::_ReleaseImageServices((CListViewHost *)(this - 136));
          *(_DWORD *)(this + 660) = v6;
          *(_BYTE *)(this + 664) = 1;
          v7 = CListViewHost::ReloadImageServices((CListViewHost *)(this - 136));
          if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024875 )
          {
            v21 = v7;
            v22 = 719LL;
LABEL_35:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v22,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)v21,
              (int)v24);
LABEL_26:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
            BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v32);
            goto LABEL_12;
          }
          updated = CListViewHost::UpdateIconSpacing((CListViewHost *)(this - 136));
          v7 = updated;
          if ( updated >= 0 )
          {
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
              (struct wil::details::IFailureCallback *)&v35,
              (__int64)"WorkAreaChangeActivity");
            v35 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v35);
            v18 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                    v17,
                    _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
            v19 = (_DWORD *)v18[1];
            if ( *v19 > 5u && tlgKeywordOn(v18[1], 0x400000000000LL) )
            {
              CurrentThreadId = GetCurrentThreadId();
              v30 = 0x1000000LL;
              v23 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v35);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                (__int64)v19,
                byte_18061AD4D,
                (const GUID *)(v38 + 8),
                v23,
                (__int64)&v30,
                (__int64)&CurrentThreadId);
            }
            if ( !v37 )
              wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v36);
            v20 = IconLayoutEngine::UpdateWorkAreaGrid(
                    (IconLayoutEngine *)(this + 80),
                    v31,
                    v3,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v35,
                    v24);
            v7 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2D9,
                (unsigned int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v20,
                v25);
            }
            else
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
                1u,
                0);
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
                1u,
                1u);
              v7 = 0;
            }
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v35);
            goto LABEL_26;
          }
          v22 = 724LL;
        }
      }
    }
    v21 = (unsigned int)updated;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A2,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)v7,
    (int)v24);
LABEL_12:
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  return v7;
}
