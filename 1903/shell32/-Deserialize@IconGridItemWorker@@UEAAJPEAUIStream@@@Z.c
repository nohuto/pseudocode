/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800A74D0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800C92C8 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  int v4; // eax
  int v5; // ebx
  struct IStreamVtbl *lpVtbl; // rax
  int v7; // eax
  const char *v8; // r9
  __int64 v9; // rdx
  char *v10; // rdx
  void **v11; // rdi
  void *v12; // rcx
  __int64 v14; // rdx
  void *v15; // [rsp+30h] [rbp-30h] BYREF
  void **v16; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v17; // [rsp+40h] [rbp-20h] BYREF
  char v18; // [rsp+48h] [rbp-18h]
  _WORD v19[2]; // [rsp+50h] [rbp-10h] BYREF
  _BYTE v20[4]; // [rsp+54h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *((_DWORD *)this + 6) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _WORD *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 16,
         8LL,
         v19);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v4);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v14 = 24LL;
  }
  else if ( *(_BYTE *)(*((_QWORD *)this + 5) + 32LL) )
  {
    lpVtbl = a2->lpVtbl;
    v19[0] = -1;
    v7 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, _BYTE *))lpVtbl->Read)(a2, v19, 2LL, v20);
    v5 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v7);
    else
      v5 = 0;
    if ( v5 < 0 )
    {
      v14 = 30LL;
    }
    else
    {
      v9 = *((_QWORD *)this + 5);
      if ( v19[0] < 0 )
        return 2147942487LL;
      if ( v19[0] >= *(__int16 *)(v9 + 40) )
        return 2147942487LL;
      v10 = *(char **)(*(_QWORD *)(v9 + 48) + 8LL * v19[0]);
      if ( !v10 )
        return 2147942487LL;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v15,
        v10,
        0xFFFFFFFFFFFFFFFFuLL,
        v8);
      v11 = (void **)((char *)this + 32);
      if ( v11 == &v15 )
      {
        v12 = v15;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v11,
          v15);
        v12 = 0LL;
      }
      if ( v12 )
        CoTaskMemFree(v12);
      if ( *v11 )
        return 0LL;
      v5 = -2147024882;
      v14 = 34LL;
    }
  }
  else
  {
    v17 = 0LL;
    v16 = (void **)((char *)this + 32);
    v18 = 1;
    v5 = StreamHelper_ReadString(a2, &v17);
    if ( v18 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v16,
        v17);
    if ( v5 >= 0 )
      return 0LL;
    v14 = 39LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
