/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800AF330
 * Callers:
 *     <none>
 * Callees:
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18003DB6C (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z @ 0x1800AF420 (-FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v10; // [rsp+38h] [rbp-28h] BYREF
  char v11; // [rsp+40h] [rbp-20h]
  __int16 v12[2]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[4]; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *((_DWORD *)this + 6) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, __int16 *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 16,
         8LL,
         v12);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4,
      v9);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 24LL;
  }
  else if ( *(_BYTE *)(*((_QWORD *)this + 6) + 32LL) )
  {
    v12[0] = -1;
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, v12, 2LL, v13);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v6,
        v9);
    else
      v5 = 0;
    if ( v5 < 0 )
    {
      v8 = 30LL;
    }
    else
    {
      v5 = IconNameTable::FillItemFromIndex(
             (IconNameTable *)(*((_QWORD *)this + 6) + 16LL),
             v12[0],
             (IconGridItemWorker *)((char *)this + 16));
      if ( v5 >= 0 )
        return 0LL;
      v8 = 31LL;
    }
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v5 = StreamHelper_ReadString(a2, &v10);
    if ( v11 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 4,
        v10);
    if ( v5 >= 0 )
      return 0LL;
    v8 = 36LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v5,
    v9);
  return (unsigned int)v5;
}
