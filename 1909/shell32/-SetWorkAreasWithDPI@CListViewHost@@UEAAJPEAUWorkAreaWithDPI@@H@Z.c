/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180066030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x180066380 (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180066454 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180066CB8 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180066D34 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18006F1AC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180073468 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800739DC (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18007921C (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18007A188 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007A334 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto_ea_18007A334.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18007A650 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1800AECDC (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4Reporting.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(CListViewHost *this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // r12
  int v6; // edi
  unsigned int v7; // ebx
  void *v8; // rcx
  int *v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // eax
  void *v12; // rcx
  int updated; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  bool *v19; // [rsp+20h] [rbp-E0h]
  void **p_lpMem; // [rsp+30h] [rbp-D0h] BYREF
  struct tagLVWORKAREAWITHDPI *v21; // [rsp+38h] [rbp-C8h] BYREF
  char v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  void *lpMem; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = (unsigned __int64)this;
  v4 = a3;
  LOBYTE(this) = 2;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(this);
  v22 = 1;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v21 = 0LL;
  v6 = 0;
  v7 = WorkAreasToLVWorkAreaWithDPI(a2, v4, &v21);
  if ( v22 )
  {
    v8 = *p_lpMem;
    *p_lpMem = v21;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A0,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v7);
    goto LABEL_11;
  }
  if ( (int)v4 > 0 )
  {
    v9 = (int *)((char *)lpMem + 16);
    v10 = v4;
    do
    {
      v11 = v6;
      v6 = *v9;
      v9 += 5;
      if ( v11 > v6 )
        v6 = v11;
      --v10;
    }
    while ( v10 );
  }
  v7 = 0;
  if ( !CListViewHost::IsSameAsPreviousWorkAreas(
          (CListViewHost *)(v3 - 136),
          (const struct tagLVWORKAREAWITHDPI *)lpMem,
          v4) )
  {
    LOWORD(p_lpMem) = 1;
    v21 = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&p_lpMem,
      (struct IListViewHost *)(v3 & ((unsigned __int128)-(__int128)(v3 - 136) >> 64)),
      1);
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    updated = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v3 + 728))(
                *(_QWORD *)(v3 + 728),
                &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
                &v23);
    v7 = updated;
    if ( updated < 0 )
    {
      v17 = 694LL;
    }
    else
    {
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 1184LL))(v23, 0LL);
      v7 = updated;
      if ( updated < 0 )
      {
        v17 = 696LL;
      }
      else
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v23 + 1152LL))(
                    v23,
                    (unsigned int)v4,
                    lpMem);
        v7 = updated;
        if ( updated < 0 )
        {
          v17 = 697LL;
        }
        else
        {
          CListViewHost::_ReleaseImageServices((CListViewHost *)(v3 - 136));
          *(_DWORD *)(v3 + 644) = v6;
          *(_BYTE *)(v3 + 648) = 1;
          v7 = CListViewHost::ReloadImageServices((CListViewHost *)(v3 - 136));
          if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024875 )
          {
            v18 = v7;
            v17 = 717LL;
LABEL_31:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v17,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)v18);
LABEL_22:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
            BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&p_lpMem);
            goto LABEL_11;
          }
          updated = CListViewHost::UpdateIconSpacing((CListViewHost *)(v3 - 136));
          v7 = updated;
          if ( updated >= 0 )
          {
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
            v25[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25);
            v15 = IconLayoutEngine::UpdateWorkAreaGrid(
                    (IconLayoutEngine *)(v3 + 80),
                    a2,
                    v4,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25,
                    v19);
            v7 = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2D7,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v15);
            }
            else
            {
              LOBYTE(v16) = 1;
              wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(v16);
              v7 = 0;
            }
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25);
            goto LABEL_22;
          }
          v17 = 722LL;
        }
      }
    }
    v18 = (unsigned int)updated;
    goto LABEL_31;
  }
LABEL_11:
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  return v7;
}
