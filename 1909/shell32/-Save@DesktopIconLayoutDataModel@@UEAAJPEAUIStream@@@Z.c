/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18007B1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18007B370 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18007F9C4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18007F9EC (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800926C8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180092700 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  unsigned __int64 v5; // r9
  int Desktop; // eax
  int v7; // ebx
  unsigned __int16 **v8; // r14
  void *v9; // rcx
  WCHAR *v10; // rsi
  _QWORD *DesktopKey; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  void *v15; // [rsp+30h] [rbp-39h] BYREF
  struct DesktopData *v16; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-11h] BYREF
  int v20; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v18[1] = this;
  v18[0] = &off_18056D508;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)v18,
    0LL,
    1);
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v7 = Desktop;
  if ( Desktop < 0 )
  {
    v13 = 34LL;
LABEL_35:
    v14 = (unsigned int)Desktop;
    goto LABEL_36;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v15,
    0LL,
    64000LL);
  v8 = (unsigned __int16 **)((char *)this + 120);
  if ( (void **)((char *)this + 120) == &v15 )
  {
    v9 = v15;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (char *)this + 120,
      v15);
    v9 = 0LL;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  v10 = *v8;
  if ( !*v8 )
  {
LABEL_14:
    Desktop = (**((__int64 (__fastcall ***)(char *, struct IStream *, WCHAR *))this + 2))((char *)this + 16, a2, v10);
    v7 = Desktop;
    if ( Desktop < 0 )
    {
      v13 = 56LL;
    }
    else
    {
      if ( !a2 && v10 )
        OutputDebugStringW(v10);
      if ( *((_BYTE *)this + 114) )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (char *)this + 120,
          0LL);
      Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this);
      v7 = Desktop;
      if ( Desktop >= 0 )
      {
        v7 = 0;
        goto LABEL_20;
      }
      v13 = 71LL;
    }
    goto LABEL_35;
  }
  if ( !*((_BYTE *)this + 112) )
  {
    v7 = StringCchPrintfW(*v8, 0xFA00uLL, L"Current Desktop: <none>\r\n");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v14 = (unsigned int)v7;
      v13 = 52LL;
      goto LABEL_36;
    }
    goto LABEL_14;
  }
  Desktop = DesktopDictionary::GetDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 16),
              *((_QWORD *)this + 13),
              &v16);
  v7 = Desktop;
  if ( Desktop < 0 )
  {
    v13 = 45LL;
    goto LABEL_35;
  }
  DesktopKey = (_QWORD *)DesktopData::GetDesktopKey(v16, &pv);
  v7 = StringCchPrintfW(v10, 0xFA00uLL, L"Current Desktop: %s\r\n", *DesktopKey);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v7 == -2147024774 )
    v7 = 0;
  if ( v7 >= 0 )
    goto LABEL_14;
  v14 = (unsigned int)v7;
  v13 = 47LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v14);
LABEL_20:
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return (unsigned int)v7;
}
