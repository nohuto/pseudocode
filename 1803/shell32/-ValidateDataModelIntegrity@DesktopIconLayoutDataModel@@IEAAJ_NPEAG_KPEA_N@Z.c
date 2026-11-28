/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18000254C
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800021A0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180002350 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180002510 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1804DEA10 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1804DEB30 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1804DEE60 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180003390 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005BD14 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18039B24C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1804D8D44 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z @ 0x1804DE304 (--$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  void *v7; // rdi
  DesktopDictionary *v8; // rcx
  __int64 (__fastcall *v9)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v10; // eax
  unsigned int v11; // esi
  __int64 v13; // rdx
  char *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  int v23; // [rsp+20h] [rbp-60h]
  bool v24; // [rsp+30h] [rbp-50h] BYREF
  char v25[7]; // [rsp+31h] [rbp-4Fh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v27[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v28[24]; // [rsp+50h] [rbp-30h] BYREF
  int v29; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v27[1] = this;
  v27[0] = &off_1804E5008;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)v27,
    0LL,
    1);
  if ( a5 )
    *a5 = 0;
  v24 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    0LL,
    1024LL);
  v7 = pv;
  if ( !pv )
  {
    v11 = -2147024882;
    v13 = 248LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v11,
      v23);
    goto LABEL_11;
  }
  v8 = (DesktopIconLayoutDataModel *)((char *)this + 16);
  v9 = *(__int64 (__fastcall **)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2) + 16LL);
  if ( v9 == DesktopDictionary::Validate )
    v10 = DesktopDictionary::Validate(v8, (unsigned __int16 *)pv, 0x400uLL, &v24);
  else
    v10 = v9(v8, (unsigned __int16 *)pv, 1024uLL, &v24);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = 250LL;
    goto LABEL_19;
  }
  if ( !v24 )
  {
    pv = v7;
    DesktopIconLayoutTelemetry::DataModelValidationFailure<unsigned short *>(&pv);
    SimpleList<DesktopData>::Clear((char *)this + 72);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 16) )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(&pv, *((_QWORD *)this + 17));
        v14 = (char *)pv;
        if ( !pv )
        {
          v11 = -2147024882;
          v15 = 268LL;
          v16 = 2147942414LL;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)v16,
            v23);
          CZeroInitNew::operator delete(v14);
          goto LABEL_11;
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
            *(_OWORD *)&v14[v19] = *(_OWORD *)(v20 + v19);
            *(_DWORD *)&v14[v19 + 16] = *(_DWORD *)(v20 + v19 + 16);
            v19 += 20LL;
            v17 = *((_QWORD *)this + 17);
          }
          while ( v18 < v17 );
        }
        v21 = *(_QWORD *)this;
        v25[0] = 0;
        v22 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(v21 + 16))(
                this,
                v14,
                v17,
                v25);
        v11 = v22;
        if ( v22 < 0 )
        {
          v16 = (unsigned int)v22;
          v15 = 275LL;
          goto LABEL_29;
        }
        CZeroInitNew::operator delete(v14);
      }
    }
  }
  if ( a5 )
    *a5 = v24;
  v11 = 0;
LABEL_11:
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v29 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  return v11;
}
