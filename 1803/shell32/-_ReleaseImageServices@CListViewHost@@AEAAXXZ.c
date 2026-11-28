/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1803A58B4
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18039BA80 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18039F438 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800817B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10___ @ 0x180398F80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10__.c)
 */

void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rcx
  bool v3; // dl
  int v4; // eax
  int v5; // edi
  __int64 v6; // rcx
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v9[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v10; // [rsp+38h] [rbp-20h]
  const char *v11; // [rsp+40h] [rbp-18h]
  __int16 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CListViewHost *v14; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 113) )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      *(_QWORD *)v9 = retaddr;
      v10 = "shell\\shell32\\listviewhost.cpp";
      v11 = "ReleaseImageServices";
      v12 = 3939;
      wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v2, 0);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v3);
      v14 = this;
      v4 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10___(
             this,
             (__int64)&v14);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE94,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF65,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v5);
      }
      if ( v5 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v5,
          (__int64)v7,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (__int64)v9);
      if ( *(_QWORD *)v7 )
        *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 113) + 152LL))(
      *((_QWORD *)this + 113),
      *((unsigned int *)this + 228));
    *((_DWORD *)this + 228) = 0;
    v6 = *((_QWORD *)this + 113);
    *((_QWORD *)this + 113) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
