/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180039570
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180034590 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18003B838 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800AC2E0 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800AC420 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800C7510 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800C85D0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180039690 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180048958 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800C5D70 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800C6EE4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800C6F08 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x180559954 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  int v7; // eax
  unsigned __int64 v8; // rdx
  unsigned __int8 v9; // cl
  unsigned int v10; // esi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rcx
  DesktopIconLayoutTelemetry *v15; // rcx
  char *v16; // rbx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  int v23; // [rsp+20h] [rbp-31h]
  bool v24; // [rsp+30h] [rbp-21h] BYREF
  char v25[7]; // [rsp+31h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-19h] BYREF
  void *lpMem; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v29[3]; // [rsp+58h] [rbp+7h] BYREF
  int v30; // [rsp+70h] [rbp+1Fh]
  __int64 v31; // [rsp+78h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v29[0] = 0LL;
  v29[2] = 0LL;
  v30 = 0;
  v31 = 0LL;
  v28[0] = &off_180560D18;
  v28[1] = this;
  v29[1] = v28;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  if ( a5 )
    *a5 = 0;
  v24 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    0LL,
    1024LL);
  if ( !pv )
  {
    v10 = -2147024882;
    v12 = 248LL;
    v13 = 2147942414LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v13,
      v23);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 2) + 16LL))(
         (char *)this + 16,
         pv,
         1024LL,
         &v24);
  v10 = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v12 = 250LL;
    goto LABEL_17;
  }
  if ( v24 )
    goto LABEL_6;
  if ( DesktopIconLayoutTelemetry::IsEnabled(v9, v8) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v14,
      lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::DataModelValidationFailure_(v15, (const unsigned __int16 *)pv);
  }
  SimpleList<DesktopData>::Clear((char *)this + 72);
  if ( !a2 || !*((_QWORD *)this + 16) )
    goto LABEL_6;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 17));
  v16 = (char *)lpMem;
  if ( !lpMem )
  {
    v10 = -2147024882;
    v12 = 268LL;
    v13 = 2147942414LL;
    goto LABEL_17;
  }
  v17 = *((_QWORD *)this + 17);
  v18 = 0LL;
  if ( v17 )
  {
    v19 = 0LL;
    do
    {
      v20 = *((_QWORD *)this + 16);
      ++v18;
      *(_OWORD *)&v16[v19] = *(_OWORD *)(v20 + v19);
      *(_DWORD *)&v16[v19 + 16] = *(_DWORD *)(v20 + v19 + 16);
      v19 += 20LL;
      v17 = *((_QWORD *)this + 17);
    }
    while ( v18 < v17 );
  }
  v21 = *(_QWORD *)this;
  v25[0] = 0;
  v22 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(v21 + 16))(
          this,
          v16,
          v17,
          v25);
  v10 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v22,
      v23);
    CZeroInitNew::operator delete(v16);
    goto LABEL_9;
  }
  CZeroInitNew::operator delete(v16);
LABEL_6:
  if ( a5 )
    *a5 = v24;
  v10 = 0;
LABEL_9:
  if ( pv )
    CoTaskMemFree(pv);
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return v10;
}
