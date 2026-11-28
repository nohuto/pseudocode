/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180079FE4
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800787B0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18007921C (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_5230707b76cdbb1a2ff3080cfbca8ccb_::operator() @ 0x180407FF8 (_lambda_5230707b76cdbb1a2ff3080cfbca8ccb_--operator().c)
 *     _lambda_da396d67279d12bf6dfd797b3a168ceb_::operator() @ 0x1804081DC (_lambda_da396d67279d12bf6dfd797b3a168ceb_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180066828 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18007996C (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079D44 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x180079FAC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18007A188 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007A238 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18007A7E4 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x180556B00 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(const struct WorkAreaWithDPI **a1, __int64 a2, char a3, int a4)
{
  unsigned __int64 v7; // r8
  const struct WorkAreaWithDPI *v8; // rdx
  int v9; // edi
  void *v10; // rcx
  const struct WorkAreaWithDPI *v11; // rcx
  const struct WorkAreaWithDPI *v12; // r8
  int updated; // eax
  void *v14; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  const struct WorkAreaWithDPI *v18; // rax
  const struct WorkAreaWithDPI *v19; // rcx
  int SetIconFlags; // eax
  struct GridWorkspace *v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22; // [rsp+60h] [rbp-A0h]
  _QWORD v23[40]; // [rsp+70h] [rbp-90h] BYREF
  char v24[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h]
  _BYTE v26[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    a2,
    (struct wil::details::IFailureCallback *)v26);
  v7 = (unsigned __int64)a1[1];
  v8 = *a1;
  lpMem = 0LL;
  v21 = 0LL;
  v22 = 1;
  v9 = IconLayoutEngine::WorkAreasToGridWorkspaces((IconLayoutEngine *)a1, v8, v7, &v21);
  if ( v22 )
  {
    v10 = lpMem;
    lpMem = v21;
    if ( v10 )
      CZeroInitNew::operator delete(v10);
  }
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v17 = 200LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v16);
    goto LABEL_9;
  }
  v11 = a1[2];
  v12 = a1[1];
  v24[0] = 0;
  updated = (*(__int64 (__fastcall **)(const struct WorkAreaWithDPI *, void *, const struct WorkAreaWithDPI *, char *))(*(_QWORD *)v11 + 16LL))(
              v11,
              lpMem,
              v12,
              v24);
  v9 = updated;
  if ( updated < 0 )
  {
    v17 = 203LL;
LABEL_17:
    v16 = (unsigned int)updated;
    goto LABEL_18;
  }
  if ( a1[27] )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(
                  (IconLayoutEngine *)a1,
                  (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26);
      v9 = updated;
      if ( updated < 0 )
      {
        v17 = 207LL;
        goto LABEL_17;
      }
    }
  }
  if ( v24[0] )
  {
    if ( !a4 )
    {
      v18 = a1[21];
      v19 = a1[22];
      if ( (int)v18 >= (int)v19 || (a4 = 8, SHIDWORD(v18) >= SHIDWORD(v19)) )
        a4 = 7;
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)a1, 0);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      v26,
      *a1,
      lpMem,
      *((unsigned int *)a1 + 2),
      a1[21],
      *((_DWORD *)a1 + 46),
      *((_DWORD *)a1 + 47),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)(a1 + 30), (__int64)v23);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v23);
  v9 = 0;
  *((_BYTE *)a1 + 552) = 1;
LABEL_9:
  v14 = lpMem;
  lpMem = 0LL;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26);
  return (unsigned int)v9;
}
