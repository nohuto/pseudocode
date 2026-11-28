/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18039EDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180081EE0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081F24 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180399838 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180399E88 (--1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x18039A2EC (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18039CD00 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1803A07F4 (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A0C4C (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D9A18 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 */

__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  int Items; // eax
  int v9; // ebx
  __int64 v10; // rdx
  bool v11; // dl
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  int v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h]
  unsigned int v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v21; // [rsp+58h] [rbp-A8h]
  const char *v22; // [rsp+60h] [rbp-A0h]
  __int16 v23; // [rsp+68h] [rbp-98h]
  _QWORD v24[7]; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+A8h] [rbp-58h] BYREF
  struct DiagnosticsInfo v26; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v27[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<DesktopIconLayoutLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
  v27[0] = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v27);
  v17 = 0LL;
  v16 = 1;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v16,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v26);
  Items = CListViewHost::GetItems(this - 64, 1LL, 0LL, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v26);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 753LL;
LABEL_13:
    v13 = (unsigned int)Items;
    goto LABEL_14;
  }
  v25 = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, int *))(**(_QWORD **)&v26 + 24LL))(v26, &v25);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 755LL;
    goto LABEL_13;
  }
  v24[0] = this - 136;
  v24[3] = &v26;
  v24[1] = a4;
  v24[4] = &v25;
  v24[2] = a3;
  v24[6] = v27;
  *(_QWORD *)v20 = retaddr;
  v22 = "PositionSelectedItems DPIAware";
  v23 = 757;
  v24[5] = a2;
  v21 = "shell\\shell32\\listviewhost.cpp";
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v18, v11);
  v12 = lambda_3b7d480fd89fa08eb35c269998596303_::operator()((__int64)v24);
  v9 = v12;
  if ( v12 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v12,
      (__int64)v18,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v20);
  if ( *(_QWORD *)v18 )
    *(_DWORD *)(*(_QWORD *)v18 + 16LL) = v19;
  if ( v9 >= 0 )
  {
    Items = IconLayoutEngine::LogGridWorkspaces(
              (IconLayoutEngine *)(this + 80),
              (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v27);
    v9 = Items;
    if ( Items >= 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 831LL;
    goto LABEL_13;
  }
  v13 = (unsigned int)v9;
  v10 = 828LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v13);
LABEL_16:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v26);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v16, v14);
  DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves((DesktopIconLayoutTelemetry::DesktopIconMoves *)v27);
  return (unsigned int)v9;
}
