/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x18006EE10
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180064EF0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180065C20 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x18006BDEC (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     _lambda_194e84eb603eaf5986d392a0d97e9187_::operator() @ 0x18006EF7C (_lambda_194e84eb603eaf5986d392a0d97e9187_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AEC50 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // dl
  int v8; // eax
  int v9; // ebx
  const struct DiagnosticsInfo *v11; // [rsp+20h] [rbp-39h]
  int v12[2]; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+4Ch] [rbp-Dh]
  _QWORD v14[4]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v15[2]; // [rsp+70h] [rbp+17h] BYREF
  const char *v16; // [rsp+78h] [rbp+1Fh]
  const char *v17; // [rsp+80h] [rbp+27h]
  __int16 v18; // [rsp+88h] [rbp+2Fh]
  struct tagNMLVASYNCDRAWN *v19; // [rsp+90h] [rbp+37h] BYREF
  int v20; // [rsp+98h] [rbp+3Fh] BYREF
  struct IItem *v21; // [rsp+A0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v19 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 113) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v21);
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)v19 + 10), &v21) >= 0 )
    {
      v20 = 0;
      v3 = *((_DWORD *)v19 + 8);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v20 = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
          v20 = v4 | 2;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        v14[0] = this;
        v14[1] = &v21;
        v14[2] = &v19;
        v14[3] = &v20;
        *(_QWORD *)v15 = retaddr;
        v17 = "OnIdealImageUnavailable";
        v18 = 7895;
        v16 = "shell\\shell32\\listviewhost.cpp";
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v5, 0LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12, v7);
        v8 = lambda_194e84eb603eaf5986d392a0d97e9187_::operator()(v14);
        v9 = v8;
        if ( v8 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v8,
            (int)v12,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v15,
            v11);
        if ( *(_QWORD *)v12 )
          *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1EE2,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v9,
            (int)v11);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 113) + 136LL))(
          *((_QWORD *)this + 113),
          v21,
          *(unsigned int *)(v6 + 32));
      }
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v21);
  }
  return 1LL;
}
