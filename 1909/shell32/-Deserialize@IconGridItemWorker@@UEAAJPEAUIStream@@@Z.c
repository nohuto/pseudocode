/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x18004C130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800432B4 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  int v4; // eax
  int v5; // ebx
  struct IStreamVtbl *lpVtbl; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  void **v10; // rdi
  void *v11; // rcx
  __int64 v13; // rdx
  void *v14; // [rsp+30h] [rbp-30h] BYREF
  char *v15; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v16; // [rsp+40h] [rbp-20h] BYREF
  char v17; // [rsp+48h] [rbp-18h]
  _WORD v18[2]; // [rsp+50h] [rbp-10h] BYREF
  char v19[4]; // [rsp+54h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *((_DWORD *)this + 6) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _WORD *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 16,
         8LL,
         v18);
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
    v13 = 24LL;
  }
  else if ( *(_BYTE *)(*((_QWORD *)this + 5) + 32LL) )
  {
    lpVtbl = a2->lpVtbl;
    v18[0] = -1;
    v7 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, char *))lpVtbl->Read)(a2, v18, 2LL, v19);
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
      v13 = 30LL;
    }
    else
    {
      v8 = *((_QWORD *)this + 5);
      if ( v18[0] < 0 )
        return 2147942487LL;
      if ( v18[0] >= *(__int16 *)(v8 + 40) )
        return 2147942487LL;
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 8LL * v18[0]);
      if ( !v9 )
        return 2147942487LL;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v14,
        v9,
        -1LL);
      v10 = (void **)((char *)this + 32);
      if ( v10 == &v14 )
      {
        v11 = v14;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v10,
          v14);
        v11 = 0LL;
      }
      if ( v11 )
        CoTaskMemFree(v11);
      if ( *v10 )
        return 0LL;
      v5 = -2147024882;
      v13 = 34LL;
    }
  }
  else
  {
    v16 = 0LL;
    v15 = (char *)this + 32;
    v17 = 1;
    v5 = StreamHelper_ReadString(a2, &v16);
    if ( v17 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v15,
        v16);
    if ( v5 >= 0 )
      return 0LL;
    v13 = 39LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
