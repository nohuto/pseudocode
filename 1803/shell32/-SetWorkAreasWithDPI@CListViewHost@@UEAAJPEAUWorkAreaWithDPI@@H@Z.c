/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0
 * Callers:
 *     _lambda_403e54e1cb2ddbce96375b693cb383a3_::operator() @ 0x180081B2C (_lambda_403e54e1cb2ddbce96375b693cb383a3_--operator().c)
 * Callees:
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180021EA4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180021F10 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18008140C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800817B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180081DD4 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180081EE0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081F24 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18039F438 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x18039F5F0 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4Reporting.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1803A0948 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1803A1544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1803A58B4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1804DA5E0 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 */

__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(unsigned __int64 this, struct WorkAreaWithDPI *a2, int a3)
{
  const struct WorkAreaWithDPI *v3; // r15
  unsigned __int64 v4; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  unsigned int v9; // ebx
  struct tagLVWORKAREAWITHDPI *v10; // r15
  int *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  int updated; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rcx
  bool *v20; // [rsp+20h] [rbp-E0h]
  _QWORD v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **p_lpMem; // [rsp+40h] [rbp-C0h]
  struct tagLVWORKAREAWITHDPI *v23; // [rsp+48h] [rbp-B8h] BYREF
  char v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  void *lpMem; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = a2;
  v21[0] = a2;
  v4 = a3;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(this, 0LL);
  LOBYTE(v6) = 2;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v7, v6);
  v24 = 1;
  v8 = 0;
  p_lpMem = &lpMem;
  lpMem = 0LL;
  v23 = 0LL;
  v9 = WorkAreasToLVWorkAreaWithDPI(v3, v4, &v23);
  if ( v24 )
  {
    v10 = v23;
    if ( v23 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *p_lpMem = v10;
    }
    v3 = (const struct WorkAreaWithDPI *)v21[0];
  }
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A0,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v9);
    goto LABEL_12;
  }
  v9 = 0;
  if ( (int)v4 > 0 )
  {
    v11 = (int *)((char *)lpMem + 16);
    v12 = v4;
    do
    {
      v13 = v8;
      v8 = *v11;
      v11 += 5;
      if ( v13 > v8 )
        v8 = v13;
      --v12;
    }
    while ( v12 );
  }
  if ( !CListViewHost::IsSameAsPreviousWorkAreas(
          (CListViewHost *)(this - 136),
          (const struct tagLVWORKAREAWITHDPI *)lpMem,
          v4) )
  {
    LOWORD(v21[0]) = 1;
    v21[1] = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)v21,
      (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(this - 136) >> 64)),
      1);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    updated = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 728))(
                *(_QWORD *)(this + 728),
                &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
                &v25);
    v9 = updated;
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 1184LL))(v25, 0LL);
      v9 = updated;
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v25 + 1152LL))(
                    v25,
                    (unsigned int)v4,
                    lpMem);
        v9 = updated;
        if ( updated >= 0 )
        {
          CListViewHost::_ReleaseImageServices((CListViewHost *)(this - 136));
          *(_DWORD *)(this + 644) = v8;
          *(_BYTE *)(this + 648) = 1;
          v9 = CListViewHost::ReloadImageServices((CListViewHost *)(this - 136));
          if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024875 )
          {
            v17 = v9;
            v16 = 717LL;
LABEL_26:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)v17);
LABEL_31:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
            BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v21);
            goto LABEL_12;
          }
          updated = CListViewHost::UpdateIconSpacing((CListViewHost *)(this - 136));
          v9 = updated;
          if ( updated >= 0 )
          {
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
            v27[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
            v18 = IconLayoutEngine::UpdateWorkAreaGrid(
                    (IconLayoutEngine *)(this + 80),
                    v3,
                    v4,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27,
                    v20);
            v9 = v18;
            if ( v18 >= 0 )
            {
              LOBYTE(v19) = 1;
              wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(v19);
              v9 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2D7,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v18);
            }
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
            goto LABEL_31;
          }
          v16 = 722LL;
        }
        else
        {
          v16 = 697LL;
        }
      }
      else
      {
        v16 = 696LL;
      }
    }
    else
    {
      v16 = 694LL;
    }
    v17 = (unsigned int)updated;
    goto LABEL_26;
  }
LABEL_12:
  CZeroInitNew::operator delete(lpMem);
  return v9;
}
