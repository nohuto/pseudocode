/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800A1634
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18002C6D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800A1DD4 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _lambda_ed8f180d5af35dfbd8f560932de8af53_::operator() @ 0x18011EF94 (_lambda_ed8f180d5af35dfbd8f560932de8af53_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  const struct DiagnosticsInfo *v10; // [rsp+20h] [rbp-39h]
  int v11[2]; // [rsp+40h] [rbp-19h] BYREF
  int v12; // [rsp+4Ch] [rbp-Dh]
  _QWORD v13[4]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v14[2]; // [rsp+70h] [rbp+17h] BYREF
  const char *v15; // [rsp+78h] [rbp+1Fh]
  const char *v16; // [rsp+80h] [rbp+27h]
  __int16 v17; // [rsp+88h] [rbp+2Fh]
  struct tagNMLVASYNCDRAWN *v18; // [rsp+90h] [rbp+37h] BYREF
  int v19; // [rsp+98h] [rbp+3Fh] BYREF
  struct IItem *v20; // [rsp+A0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v18 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 113) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)v18 + 10), &v20) >= 0 )
    {
      v19 = 0;
      v3 = *((_DWORD *)v18 + 8);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v19 = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
          v19 = v4 | 2;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        v13[0] = this;
        v13[1] = &v20;
        v13[2] = &v18;
        v13[3] = &v19;
        *(_QWORD *)v14 = retaddr;
        v16 = "OnIdealImageUnavailable";
        v17 = 7892;
        v15 = "shell\\shell32\\listviewhost.cpp";
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v5, 0);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
        v7 = lambda_ed8f180d5af35dfbd8f560932de8af53_::operator()(v13);
        v8 = v7;
        if ( v7 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v7,
            (int)v11,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v14,
            v10);
        if ( *(_QWORD *)v11 )
          *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1EDF,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v8);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 113) + 136LL))(
          *((_QWORD *)this + 113),
          v20,
          *(unsigned int *)(v6 + 32));
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  }
  return 1LL;
}
