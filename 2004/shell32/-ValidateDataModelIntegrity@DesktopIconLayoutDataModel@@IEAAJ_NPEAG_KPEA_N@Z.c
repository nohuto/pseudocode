/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180060EA0
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18003E900 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180040850 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180040EE0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005F01C (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800B6860 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800B69B0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18003B70C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18003F768 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800418F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180041918 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180060FF8 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x1805845E8 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  char v5; // bl
  __int64 *Local; // rcx
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  DesktopIconLayoutTelemetry *v15; // rcx
  char *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // ecx
  int v24; // eax
  int v25; // [rsp+20h] [rbp-31h]
  bool v26; // [rsp+30h] [rbp-21h] BYREF
  char v27[7]; // [rsp+31h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-19h] BYREF
  void *lpMem; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v30[2]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v31[2]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v32; // [rsp+68h] [rbp+17h]
  DWORD CurrentThreadId; // [rsp+70h] [rbp+1Fh]
  __int64 v34; // [rsp+78h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v5 = a2;
  v30[0] = &off_18058AA08;
  v30[1] = this;
  v31[0] = 0LL;
  v31[1] = v30;
  v32 = 0LL;
  CurrentThreadId = 0;
  v34 = 0LL;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(a2) = 1;
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                         this,
                         a2,
                         a3);
  }
  else
  {
    Local = 0LL;
  }
  v31[0] = Local;
  if ( Local )
  {
    v32 = *Local;
    *Local = (__int64)v31;
    CurrentThreadId = GetCurrentThreadId();
  }
  if ( a5 )
    *a5 = 0;
  v26 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    0LL,
    1024LL);
  if ( !pv )
  {
    v10 = -2147024882;
    v12 = 2147942414LL;
    v13 = 248LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v12,
      v25);
    goto LABEL_13;
  }
  v8 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 2) + 16LL))(
         (char *)this + 16,
         pv,
         1024LL,
         &v26);
  v10 = v8;
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v13 = 250LL;
    goto LABEL_21;
  }
  if ( v26 )
    goto LABEL_10;
  if ( DesktopIconLayoutTelemetry::IsEnabled(v9) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v14,
      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::DataModelValidationFailure_(v15, (const unsigned __int16 *)pv);
  }
  SimpleList<DesktopData>::Clear((__int64)this + 80);
  if ( !v5 || !*((_QWORD *)this + 17) )
    goto LABEL_10;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 18));
  v16 = (char *)lpMem;
  if ( !lpMem )
  {
    v10 = -2147024882;
    v17 = 2147942414LL;
    v18 = 268LL;
    goto LABEL_33;
  }
  v19 = 0LL;
  v20 = *((_QWORD *)this + 18);
  if ( v20 )
  {
    v21 = 0LL;
    do
    {
      v22 = *((_QWORD *)this + 17);
      v23 = *(_DWORD *)(v22 + v21 + 16);
      *(_OWORD *)&v16[v21] = *(_OWORD *)(v22 + v21);
      *(_DWORD *)&v16[v21 + 16] = v23;
      ++v19;
      v21 += 20LL;
      v20 = *((_QWORD *)this + 18);
    }
    while ( v19 < v20 );
  }
  v27[0] = 0;
  v24 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(*(_QWORD *)this
                                                                                                  + 16LL))(
          this,
          v16,
          v20,
          v27);
  v10 = v24;
  if ( v24 >= 0 )
  {
    CZeroInitNew::operator delete(v16);
LABEL_10:
    if ( a5 )
      *a5 = v26;
    v10 = 0;
    goto LABEL_13;
  }
  v17 = (unsigned int)v24;
  v18 = 275LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v17,
    v25);
  if ( v16 )
    CZeroInitNew::operator delete(v16);
LABEL_13:
  if ( pv )
    CoTaskMemFree(pv);
  if ( CurrentThreadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  return v10;
}
