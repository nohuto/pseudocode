/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1804D9F78
 * Callers:
 *     _lambda_3448c87d587632da25b762312cece918_::operator() @ 0x18039A248 (_lambda_3448c87d587632da25b762312cece918_--operator().c)
 *     _lambda_4ae0ecb811d8221cc9507fcfba99ede1_::operator() @ 0x18039A6C0 (_lambda_4ae0ecb811d8221cc9507fcfba99ede1_--operator().c)
 *     _lambda_efbab69a8f906035c0332e5aa2b81e61_::operator() @ 0x18039AD10 (_lambda_efbab69a8f906035c0332e5aa2b81e61_--operator().c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1804DA5E0 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 * Callees:
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18000F870 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180021EA4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1804D8DAC (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_1804D8DAC.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804D8F54 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1804D93CC (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1804D9F44 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1804DA1A0 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1804DA760 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(__int64 a1, __int64 a2, char a3, int a4)
{
  unsigned __int64 v7; // r8
  const struct WorkAreaWithDPI *v8; // rdx
  int v9; // edi
  struct GridWorkspace *v10; // r15
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int updated; // eax
  bool v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int SetIconFlags; // eax
  struct GridWorkspace *v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22; // [rsp+60h] [rbp-A0h]
  _QWORD v23[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h]
  _BYTE v26[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    a2,
    (struct wil::details::IFailureCallback *)v26);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(const struct WorkAreaWithDPI **)a1;
  lpMem = 0LL;
  v21 = 0LL;
  v22 = 1;
  v9 = IconLayoutEngine::WorkAreasToGridWorkspaces((IconLayoutEngine *)a1, v8, v7, &v21);
  if ( v22 )
  {
    v10 = v21;
    if ( v21 != lpMem )
    {
      CZeroInitNew::operator delete(lpMem);
      lpMem = v10;
    }
  }
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 200LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v11);
    goto LABEL_21;
  }
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *(_QWORD *)(a1 + 8);
  v24[0] = 0;
  updated = (*(__int64 (__fastcall **)(__int64, void *, __int64, _BYTE *))(*(_QWORD *)v13 + 16LL))(v13, lpMem, v14, v24);
  v9 = updated;
  if ( updated < 0 )
  {
    v12 = 203LL;
LABEL_12:
    v11 = (unsigned int)updated;
    goto LABEL_13;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(
                  (IconLayoutEngine *)a1,
                  (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26,
                  v16);
      v9 = updated;
      if ( updated < 0 )
      {
        v12 = 207LL;
        goto LABEL_12;
      }
    }
  }
  if ( v24[0] )
  {
    if ( !a4 )
    {
      v17 = *(_QWORD *)(a1 + 168);
      v18 = *(_QWORD *)(a1 + 176);
      if ( (int)v17 >= (int)v18 || (a4 = 8, SHIDWORD(v17) >= SHIDWORD(v18)) )
        a4 = 7;
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      (__int64)v26,
      *(_QWORD *)a1,
      (__int64)lpMem,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 168),
      *(_DWORD *)(a1 + 184),
      *(_DWORD *)(a1 + 188),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)v26,
    0);
  v23[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(a1 + 240, (__int64)v23);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v23);
  v9 = 0;
  *(_BYTE *)(a1 + 552) = 1;
LABEL_21:
  CZeroInitNew::operator delete(lpMem);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26);
  return (unsigned int)v9;
}
