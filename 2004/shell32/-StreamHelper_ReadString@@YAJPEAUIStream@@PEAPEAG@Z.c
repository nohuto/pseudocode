/*
 * XREFs of ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18003DB6C
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x18003BA80 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x18003D9B4 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800AF330 (-Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x18003DC8C (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StreamHelper_ReadString(struct IStream *a1, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rbx
  unsigned __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  unsigned __int16 *v10; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  int v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-28h] BYREF
  char v18[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>(&v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4,
      v14);
    return v5;
  }
  if ( !v16 )
    return 0LL;
  v17 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v15,
    0LL,
    v16);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v17,
    v15);
  v6 = v17;
  if ( !v17 )
  {
    v9 = -2147024882;
    v12 = 109LL;
LABEL_12:
    v13 = v9;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v13,
      v14);
    goto LABEL_7;
  }
  v7 = 2LL * (unsigned int)v16;
  if ( v7 > 0xFFFFFFFF )
  {
    v9 = -2147024362;
    v12 = 112LL;
    goto LABEL_12;
  }
  v8 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int16 *, _QWORD, char *))a1->lpVtbl->Read)(
         a1,
         v17,
         (unsigned int)v7,
         v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v12 = 115LL;
    goto LABEL_13;
  }
  v10 = v6;
  v6 = 0LL;
  *a2 = v10;
  v9 = 0;
LABEL_7:
  if ( v6 )
    CoTaskMemFree(v6);
  return v9;
}
