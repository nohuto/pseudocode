/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180073468
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180066030 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180073230 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800739DC (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180065C20 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800664E0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180070F80 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AEC50 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@QEAA@XZ @ 0x180115680 (--1-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@w.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     _lambda_454a34bf73bc057112808acd441594fc_::operator() @ 0x180407F74 (_lambda_454a34bf73bc057112808acd441594fc_--operator().c)
 */

void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rcx
  bool v3; // dl
  int v4; // ebx
  __int64 v5; // rcx
  CListViewHost *v6; // rcx
  int WorkAreasWithDPI; // esi
  void *v8; // rcx
  __int64 v9; // rsi
  int ImageManagerForWorkArea; // eax
  int v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // [rsp+28h] [rbp-29h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-21h]
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+38h] [rbp-19h] BYREF
  char v17; // [rsp+40h] [rbp-11h]
  CListViewHost *v18; // [rsp+48h] [rbp-9h] BYREF
  int v19[2]; // [rsp+50h] [rbp-1h] BYREF
  int v20; // [rsp+5Ch] [rbp+Bh]
  unsigned int v21[2]; // [rsp+60h] [rbp+Fh] BYREF
  const char *v22; // [rsp+68h] [rbp+17h]
  const char *v23; // [rsp+70h] [rbp+1Fh]
  __int16 v24; // [rsp+78h] [rbp+27h]
  void *lpMem; // [rsp+80h] [rbp+2Fh] BYREF
  void *v26; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_QWORD *)this + 113) )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
LABEL_12:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 113) + 152LL))(
        *((_QWORD *)this + 113),
        *((unsigned int *)this + 228));
      *((_DWORD *)this + 228) = 0;
      v5 = *((_QWORD *)this + 113);
      *((_QWORD *)this + 113) = 0LL;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      return;
    }
    *(_QWORD *)v21 = retaddr;
    v22 = "shell\\shell32\\listviewhost.cpp";
    v23 = "ReleaseImageServices";
    v24 = 3940;
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v2, 0LL);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19, v3);
    v18 = this;
    if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) )
      goto LABEL_5;
    *((_DWORD *)this + 229) = 0;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v14 = 0LL;
      p_lpMem = &lpMem;
      lpMem = 0LL;
      v16 = 0LL;
      v17 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, &v14, &v16);
      if ( v17 )
      {
        v8 = *p_lpMem;
        *p_lpMem = v16;
        if ( v8 )
          CZeroInitNew::operator delete(v8);
      }
      if ( WorkAreasWithDPI < 0 )
      {
        v4 = -2147024875;
        if ( WorkAreasWithDPI == -2147024875 )
        {
          wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&lpMem);
          goto LABEL_7;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE40,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)WorkAreasWithDPI);
        wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&lpMem);
        v4 = WorkAreasWithDPI;
        goto LABEL_6;
      }
      v9 = 0LL;
      if ( v14 )
      {
        while ( 1 )
        {
          v26 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v9,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v26);
          v4 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE45,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)ImageManagerForWorkArea);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
            wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&lpMem);
            goto LABEL_6;
          }
          v11 = lambda_454a34bf73bc057112808acd441594fc_::operator()(&v18, v9, v26);
          v4 = v11;
          if ( v11 < 0 )
            break;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
          if ( ++v9 >= v14 )
            goto LABEL_27;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE47,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
        v13 = lpMem;
        lpMem = 0LL;
        if ( v13 )
          CZeroInitNew::operator delete(v13);
LABEL_6:
        if ( v4 < 0 )
        {
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE95,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v4);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF66,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v4);
          goto LABEL_8;
        }
LABEL_5:
        v4 = 0;
LABEL_8:
        if ( v4 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v4,
            (int)v19,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v21,
            (const struct DiagnosticsInfo *)v14);
        if ( *(_QWORD *)v19 )
          *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20;
        goto LABEL_12;
      }
LABEL_27:
      v12 = lpMem;
      lpMem = 0LL;
      if ( v12 )
        CZeroInitNew::operator delete(v12);
    }
    v4 = 0;
    goto LABEL_6;
  }
}
