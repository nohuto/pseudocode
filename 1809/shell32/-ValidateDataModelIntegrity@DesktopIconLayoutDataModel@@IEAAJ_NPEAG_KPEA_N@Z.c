/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18004999C
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x180028B00 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002B3C0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18002D488 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18002F3B0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800C9F90 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CA080 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x180027994 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180028E5C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18002E360 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18002E384 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046880 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x180555100 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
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
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // eax
  int v24; // [rsp+20h] [rbp-31h]
  bool v25; // [rsp+30h] [rbp-21h] BYREF
  char v26[7]; // [rsp+31h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-19h] BYREF
  void *lpMem; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v29[2]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v30[3]; // [rsp+58h] [rbp+7h] BYREF
  int v31; // [rsp+70h] [rbp+1Fh]
  __int64 v32; // [rsp+78h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v30[0] = 0LL;
  v30[2] = 0LL;
  v31 = 0;
  v32 = 0LL;
  v29[0] = &off_18055D2D0;
  v29[1] = this;
  v30[1] = v29;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  if ( a5 )
    *a5 = 0;
  v25 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    0LL,
    0x400uLL);
  if ( !pv )
  {
    v9 = -2147024882;
    v11 = 248LL;
    v12 = 2147942414LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v12,
      v24);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 2) + 16LL))(
         (char *)this + 16,
         pv,
         1024LL,
         &v25);
  v9 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v11 = 250LL;
    goto LABEL_16;
  }
  if ( !v25 )
  {
    if ( DesktopIconLayoutTelemetry::IsEnabled(v8) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v13,
        (void (__cdecl *)())lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::DataModelValidationFailure_(v14, (const unsigned __int16 *)pv);
    }
    SimpleList<DesktopData>::Clear((__int64)this + 72);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 16) )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 17));
        v15 = (char *)lpMem;
        if ( !lpMem )
        {
          v9 = -2147024882;
          v16 = 268LL;
          v17 = 2147942414LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)v17,
            v24);
          CZeroInitNew::operator delete(v15);
          goto LABEL_9;
        }
        v18 = *((_QWORD *)this + 17);
        v19 = 0LL;
        if ( v18 )
        {
          v20 = 0LL;
          do
          {
            v21 = *((_QWORD *)this + 16);
            ++v19;
            *(_OWORD *)&v15[v20] = *(_OWORD *)(v21 + v20);
            *(_DWORD *)&v15[v20 + 16] = *(_DWORD *)(v21 + v20 + 16);
            v20 += 20LL;
            v18 = *((_QWORD *)this + 17);
          }
          while ( v19 < v18 );
        }
        v22 = *(_QWORD *)this;
        v26[0] = 0;
        v23 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(v22 + 16))(
                this,
                v15,
                v18,
                v26);
        v9 = v23;
        if ( v23 < 0 )
        {
          v17 = (unsigned int)v23;
          v16 = 275LL;
          goto LABEL_28;
        }
        CZeroInitNew::operator delete(v15);
      }
    }
  }
  if ( a5 )
    *a5 = v25;
  v9 = 0;
LABEL_9:
  if ( pv )
    CoTaskMemFree(pv);
  if ( v31 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  return v9;
}
