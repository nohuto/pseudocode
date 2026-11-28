/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18009F934
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18009F6FC (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     _lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator() @ 0x18009FAA8 (_lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_--operator().c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9[2]; // [rsp+20h] [rbp-29h] BYREF
  int v10; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v11[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v12[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v13; // [rsp+58h] [rbp+Fh]
  const char *v14; // [rsp+60h] [rbp+17h]
  __int16 v15; // [rsp+68h] [rbp+1Fh]
  char v16; // [rsp+70h] [rbp+27h] BYREF
  int v17; // [rsp+74h] [rbp+2Bh] BYREF
  enum VPCOLORFLAGS v18; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v17 = 0;
  v18 = a4;
  v16 = 1;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(this, 0LL);
  v11[0] = this;
  v11[1] = &v18;
  LOBYTE(v6) = 101;
  v11[2] = &v17;
  v11[3] = &v16;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\shell32\\propertreehost.cpp";
  v14 = "DarkTheme_NavPane";
  v15 = 380;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v7, v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v8 = lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator()(v11);
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v9,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v12,
      *(const struct DiagnosticsInfo **)v9);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  if ( v16 )
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(
      a3,
      (unsigned int)v18,
      v17 & 0xFFFFFF);
}
