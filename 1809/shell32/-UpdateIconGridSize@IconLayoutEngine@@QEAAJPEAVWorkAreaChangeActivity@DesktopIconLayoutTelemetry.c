/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18002AD70
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18009CF2C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800C7114 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_3448c87d587632da25b762312cece918_::operator() @ 0x180408484 (_lambda_3448c87d587632da25b762312cece918_--operator().c)
 *     _lambda_4647dbec847d9ad6becb00683304c3cc_::operator() @ 0x180408908 (_lambda_4647dbec847d9ad6becb00683304c3cc_--operator().c)
 * Callees:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x180028C7C (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800294F0 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x18002A078 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18002C0B4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18002C164 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18002D108 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BCBA0 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x180553B68 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(const struct WorkAreaWithDPI **a1, __int64 a2, char a3, int a4)
{
  unsigned __int64 v7; // r8
  const struct WorkAreaWithDPI *v8; // rdx
  int v9; // edi
  struct GridWorkspace *v10; // r15
  const struct WorkAreaWithDPI *v11; // rcx
  const struct WorkAreaWithDPI *v12; // r8
  int updated; // eax
  bool v14; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  const struct WorkAreaWithDPI *v18; // rax
  const struct WorkAreaWithDPI *v19; // rcx
  int SetIconFlags; // eax
  int v21; // [rsp+20h] [rbp-E0h]
  struct GridWorkspace *v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  _QWORD v24[40]; // [rsp+70h] [rbp-90h] BYREF
  char v25[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h]
  _BYTE v27[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    a2,
    (struct wil::details::IFailureCallback *)v27);
  v7 = (unsigned __int64)a1[1];
  v8 = *a1;
  lpMem = 0LL;
  v22 = 0LL;
  v23 = 1;
  v9 = IconLayoutEngine::WorkAreasToGridWorkspaces((IconLayoutEngine *)a1, v8, v7, &v22);
  if ( v23 )
  {
    v10 = v22;
    if ( v22 != lpMem )
    {
      CZeroInitNew::operator delete(lpMem);
      lpMem = v10;
    }
  }
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v17 = 200LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v16,
      v21);
    goto LABEL_9;
  }
  v11 = a1[2];
  v12 = a1[1];
  v25[0] = 0;
  updated = (*(__int64 (__fastcall **)(const struct WorkAreaWithDPI *, void *, const struct WorkAreaWithDPI *, char *))(*(_QWORD *)v11 + 16LL))(
              v11,
              lpMem,
              v12,
              v25);
  v9 = updated;
  if ( updated < 0 )
  {
    v17 = 203LL;
LABEL_15:
    v16 = (unsigned int)updated;
    goto LABEL_16;
  }
  if ( a1[27] )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(
                  (IconLayoutEngine *)a1,
                  (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27,
                  v14);
      v9 = updated;
      if ( updated < 0 )
      {
        v17 = 207LL;
        goto LABEL_15;
      }
    }
  }
  if ( v25[0] )
  {
    if ( !a4 )
    {
      v18 = a1[21];
      v19 = a1[22];
      if ( (int)v18 >= (int)v19 || (a4 = 8, SHIDWORD(v18) >= SHIDWORD(v19)) )
        a4 = 7;
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0LL);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      v27,
      *a1,
      lpMem,
      *((unsigned int *)a1 + 2),
      a1[21],
      *((_DWORD *)a1 + 46),
      *((_DWORD *)a1 + 47),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)(a1 + 30), (__int64)v24);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v24);
  v9 = 0;
  *((_BYTE *)a1 + 552) = 1;
LABEL_9:
  CZeroInitNew::operator delete(lpMem);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
  return (unsigned int)v9;
}
