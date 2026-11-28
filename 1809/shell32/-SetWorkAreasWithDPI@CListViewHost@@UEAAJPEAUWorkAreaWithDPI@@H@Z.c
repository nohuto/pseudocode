/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18002C440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18002972C (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18002C0B4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002C260 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_18002C260.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x18002C6AC (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4Reporting.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18002C75C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D22C (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800989B8 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18009910C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A0AC4 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A0B40 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800C7114 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(CListViewHost *this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // r13
  const struct WorkAreaWithDPI *v5; // r15
  int v6; // edi
  unsigned int v7; // ebx
  struct tagLVWORKAREAWITHDPI *v8; // r15
  int *v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // eax
  int updated; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  bool *v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  _QWORD v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **p_lpMem; // [rsp+40h] [rbp-C0h]
  struct tagLVWORKAREAWITHDPI *v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  void *lpMem; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = (unsigned __int64)this;
  v4 = a3;
  LOBYTE(this) = 2;
  v20[0] = a2;
  v5 = a2;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(this);
  v23 = 1;
  v6 = 0;
  p_lpMem = &lpMem;
  lpMem = 0LL;
  v22 = 0LL;
  v7 = WorkAreasToLVWorkAreaWithDPI(v5, v4, &v22);
  if ( v23 )
  {
    v8 = v22;
    if ( v22 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *p_lpMem = v8;
    }
    v5 = (const struct WorkAreaWithDPI *)v20[0];
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A0,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v7,
      (int)v18);
    goto LABEL_12;
  }
  v7 = 0;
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
  if ( !CListViewHost::IsSameAsPreviousWorkAreas(
          (CListViewHost *)(v3 - 136),
          (const struct tagLVWORKAREAWITHDPI *)lpMem,
          v4) )
  {
    LOWORD(v20[0]) = 1;
    v20[1] = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)v20,
      (struct IListViewHost *)(v3 & ((unsigned __int128)-(__int128)(v3 - 136) >> 64)),
      1);
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    updated = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v3 + 728))(
                *(_QWORD *)(v3 + 728),
                &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
                &v24);
    v7 = updated;
    if ( updated < 0 )
    {
      v16 = 694LL;
    }
    else
    {
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 1184LL))(v24, 0LL);
      v7 = updated;
      if ( updated < 0 )
      {
        v16 = 696LL;
      }
      else
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v24 + 1152LL))(
                    v24,
                    (unsigned int)v4,
                    lpMem);
        v7 = updated;
        if ( updated < 0 )
        {
          v16 = 697LL;
        }
        else
        {
          CListViewHost::_ReleaseImageServices((CListViewHost *)(v3 - 136));
          *(_DWORD *)(v3 + 644) = v6;
          *(_BYTE *)(v3 + 648) = 1;
          v7 = CListViewHost::ReloadImageServices((CListViewHost *)(v3 - 136));
          if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024875 )
          {
            v17 = v7;
            v16 = 717LL;
LABEL_30:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)v17,
              (int)v18);
LABEL_21:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
            BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v20);
            goto LABEL_12;
          }
          updated = CListViewHost::UpdateIconSpacing((CListViewHost *)(v3 - 136));
          v7 = updated;
          if ( updated >= 0 )
          {
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
            v26[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26);
            v14 = IconLayoutEngine::UpdateWorkAreaGrid(
                    (IconLayoutEngine *)(v3 + 80),
                    v5,
                    v4,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26,
                    v18);
            v7 = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2D7,
                (unsigned int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v14,
                v19);
            }
            else
            {
              LOBYTE(v15) = 1;
              wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(v15);
              v7 = 0;
            }
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26);
            goto LABEL_21;
          }
          v16 = 722LL;
        }
      }
    }
    v17 = (unsigned int)updated;
    goto LABEL_30;
  }
LABEL_12:
  CZeroInitNew::operator delete(lpMem);
  return v7;
}
