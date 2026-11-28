/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180092700
 * Callers:
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x180079370 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800796B0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18007A9B0 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18007B0C0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18007B1C0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18007B370 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x180042B44 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180066608 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18007BD30 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18007BD54 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092820 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x180559374 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rcx
  DesktopIconLayoutTelemetry *v14; // rcx
  char *v15; // rbx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  bool v22; // [rsp+30h] [rbp-21h] BYREF
  char v23[7]; // [rsp+31h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-19h] BYREF
  void *lpMem; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp+7h] BYREF
  int v28; // [rsp+70h] [rbp+1Fh]
  __int64 v29; // [rsp+78h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v27[0] = 0LL;
  v27[2] = 0LL;
  v28 = 0;
  v29 = 0LL;
  v26[0] = &off_18056D508;
  v26[1] = this;
  v27[1] = v26;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  if ( a5 )
    *a5 = 0;
  v22 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    0LL,
    1024LL);
  if ( !pv )
  {
    v9 = -2147024882;
    v11 = 248LL;
    v12 = 2147942414LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v12);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 2) + 16LL))(
         (char *)this + 16,
         pv,
         1024LL,
         &v22);
  v9 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v11 = 250LL;
    goto LABEL_17;
  }
  if ( v22 )
    goto LABEL_6;
  if ( DesktopIconLayoutTelemetry::IsEnabled(v8) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v13,
      (void (__cdecl *)())lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::DataModelValidationFailure_(v14, (const unsigned __int16 *)pv);
  }
  SimpleList<DesktopData>::Clear((__int64)this + 72);
  if ( !a2 || !*((_QWORD *)this + 16) )
    goto LABEL_6;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 17));
  v15 = (char *)lpMem;
  if ( !lpMem )
  {
    v9 = -2147024882;
    v11 = 268LL;
    v12 = 2147942414LL;
    goto LABEL_17;
  }
  v16 = *((_QWORD *)this + 17);
  v17 = 0LL;
  if ( v16 )
  {
    v18 = 0LL;
    do
    {
      v19 = *((_QWORD *)this + 16);
      ++v17;
      *(_OWORD *)&v15[v18] = *(_OWORD *)(v19 + v18);
      *(_DWORD *)&v15[v18 + 16] = *(_DWORD *)(v19 + v18 + 16);
      v18 += 20LL;
      v16 = *((_QWORD *)this + 17);
    }
    while ( v17 < v16 );
  }
  v20 = *(_QWORD *)this;
  v23[0] = 0;
  v21 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(v20 + 16))(
          this,
          v15,
          v16,
          v23);
  v9 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v21);
    CZeroInitNew::operator delete(v15);
    goto LABEL_9;
  }
  CZeroInitNew::operator delete(v15);
LABEL_6:
  if ( a5 )
    *a5 = v22;
  v9 = 0;
LABEL_9:
  if ( pv )
    CoTaskMemFree(pv);
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  return v9;
}
