/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18042D480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F09C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18003F09C.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003F2B8 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800801E0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180080218 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B0AD0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _lambda_5fd9787cb544596a06bd31d302a17624_::operator() @ 0x180127A88 (_lambda_5fd9787cb544596a06bd31d302a17624_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18042A62C (--1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18042E33C (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805830AC (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  int Items; // eax
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // r9
  int v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h]
  unsigned int v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v17; // [rsp+48h] [rbp-B8h]
  const char *v18; // [rsp+50h] [rbp-B0h]
  __int16 v19; // [rsp+58h] [rbp-A8h]
  _QWORD v20[7]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[16]; // [rsp+98h] [rbp-68h] BYREF
  int v22; // [rsp+A8h] [rbp-58h] BYREF
  struct DiagnosticsInfo v23; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v24[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"DesktopIconMoves");
  v24[0] = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v24);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v21,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
  Items = CListViewHost::GetItems(this - 64, 1, 0, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v23);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 755LL;
LABEL_13:
    v12 = (unsigned int)Items;
    goto LABEL_14;
  }
  v22 = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, int *))(**(_QWORD **)&v23 + 24LL))(v23, &v22);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 757LL;
    goto LABEL_13;
  }
  v20[0] = this - 136;
  v20[1] = a4;
  v20[2] = a3;
  v20[3] = &v23;
  v20[4] = &v22;
  v20[5] = a2;
  v20[6] = v24;
  *(_QWORD *)v16 = retaddr;
  v17 = "shell\\shell32\\listviewhost.cpp";
  v18 = "PositionSelectedItems DPIAware";
  v19 = 759;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
  v11 = lambda_5fd9787cb544596a06bd31d302a17624_::operator()((__int64)v20);
  v9 = v11;
  if ( v11 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v11,
      (__int64)v14,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v16);
  if ( *(_QWORD *)v14 )
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
  if ( v9 >= 0 )
  {
    Items = IconLayoutEngine::LogGridWorkspaces(
              (IconLayoutEngine *)(this + 80),
              (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v24);
    v9 = Items;
    if ( Items >= 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v24);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 833LL;
    goto LABEL_13;
  }
  v12 = (unsigned int)v9;
  v10 = 830LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v12);
LABEL_16:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v21);
  DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves((DesktopIconLayoutTelemetry::DesktopIconMoves *)v24);
  return (unsigned int)v9;
}
