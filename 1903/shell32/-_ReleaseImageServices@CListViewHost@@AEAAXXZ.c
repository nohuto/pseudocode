/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800BFABC
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800489D0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800BEF00 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C0030 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180048830 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800662D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18007C358 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@QEAA@XZ @ 0x180115EB0 (--1-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@w.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_454a34bf73bc057112808acd441594fc_::operator() @ 0x180408614 (_lambda_454a34bf73bc057112808acd441594fc_--operator().c)
 */

void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  CListViewHost *v5; // rcx
  int WorkAreasWithDPI; // esi
  void *v7; // rcx
  __int64 v8; // rsi
  int ImageManagerForWorkArea; // eax
  int v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  unsigned __int64 v13; // [rsp+28h] [rbp-29h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-21h]
  struct tagLVWORKAREAWITHDPI *v15; // [rsp+38h] [rbp-19h] BYREF
  char v16; // [rsp+40h] [rbp-11h]
  CListViewHost *v17; // [rsp+48h] [rbp-9h] BYREF
  int v18[2]; // [rsp+50h] [rbp-1h] BYREF
  int v19; // [rsp+5Ch] [rbp+Bh]
  unsigned int v20[2]; // [rsp+60h] [rbp+Fh] BYREF
  const char *v21; // [rsp+68h] [rbp+17h]
  const char *v22; // [rsp+70h] [rbp+1Fh]
  __int16 v23; // [rsp+78h] [rbp+27h]
  void *lpMem; // [rsp+80h] [rbp+2Fh] BYREF
  void *v25; // [rsp+88h] [rbp+37h] BYREF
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
      v4 = *((_QWORD *)this + 113);
      *((_QWORD *)this + 113) = 0LL;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      return;
    }
    *(_QWORD *)v20 = retaddr;
    v21 = "shell\\shell32\\listviewhost.cpp";
    v22 = "ReleaseImageServices";
    v23 = 3940;
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v2, 0);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v18);
    v17 = this;
    if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) )
      goto LABEL_5;
    *((_DWORD *)this + 229) = 0;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v13 = 0LL;
      p_lpMem = &lpMem;
      lpMem = 0LL;
      v15 = 0LL;
      v16 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v5, &v13, &v15);
      if ( v16 )
      {
        v7 = *p_lpMem;
        *p_lpMem = v15;
        if ( v7 )
          CZeroInitNew::operator delete(v7);
      }
      if ( WorkAreasWithDPI < 0 )
      {
        v3 = -2147024875;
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
        v3 = WorkAreasWithDPI;
        goto LABEL_6;
      }
      v8 = 0LL;
      if ( v13 )
      {
        while ( 1 )
        {
          v25 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v8,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v25);
          v3 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE45,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)ImageManagerForWorkArea);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
            wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&lpMem);
            goto LABEL_6;
          }
          v10 = lambda_454a34bf73bc057112808acd441594fc_::operator()(&v17, v8, v25);
          v3 = v10;
          if ( v10 < 0 )
            break;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
          if ( ++v8 >= v13 )
            goto LABEL_27;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE47,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        v12 = lpMem;
        lpMem = 0LL;
        if ( v12 )
          CZeroInitNew::operator delete(v12);
LABEL_6:
        if ( v3 < 0 )
        {
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE95,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v3);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF66,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v3);
          goto LABEL_8;
        }
LABEL_5:
        v3 = 0;
LABEL_8:
        if ( v3 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v3,
            (int)v18,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v20,
            (const struct DiagnosticsInfo *)v13);
        if ( *(_QWORD *)v18 )
          *(_DWORD *)(*(_QWORD *)v18 + 16LL) = v19;
        goto LABEL_12;
      }
LABEL_27:
      v11 = lpMem;
      lpMem = 0LL;
      if ( v11 )
        CZeroInitNew::operator delete(v11);
    }
    v3 = 0;
    goto LABEL_6;
  }
}
