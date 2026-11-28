/*
 * XREFs of ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1801C3414
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1801C3350 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18032928C (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     StringLengthWorkerW @ 0x1801D0928 (StringLengthWorkerW.c)
 */

__int64 __fastcall DataObj_GetString(struct IDataObject *a1, __int16 a2, size_t *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v5; // ebx
  HBITMAP hBitmap; // rdi
  wchar_t *v7; // rsi
  SIZE_T v8; // rax
  const char *v9; // r9
  size_t v10; // r8
  size_t v11; // rax
  HRESULT v12; // eax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  size_t pcchLength; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v17; // [rsp+28h] [rbp-48h] BYREF
  __int16 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  int v20; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+54h] [rbp-1Ch]
  int v22; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  v19 = 0LL;
  v21 = -1;
  memset(&v17, 0, sizeof(v17));
  v20 = 1;
  v22 = 1;
  lpVtbl = a1->lpVtbl;
  v18 = a2;
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v18, &v17);
  if ( v5 < 0 )
    goto LABEL_19;
  hBitmap = v17.hBitmap;
  if ( !v17.hBitmap )
  {
    v5 = -2147221404;
    goto LABEL_19;
  }
  v7 = (wchar_t *)GlobalLock(v17.hBitmap);
  v8 = GlobalSize(v17.hBitmap);
  v10 = 0LL;
  v11 = v8 >> 1;
  pcchLength = 0LL;
  if ( v7 && v11 <= 0x7FFFFFFF )
  {
    v12 = StringLengthWorkerW(v7, v11, &pcchLength);
    v10 = pcchLength;
    v5 = v12;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v5 < 0 )
    v13 = 0LL;
  else
    v13 = 2 * v10;
  if ( v5 < 0 )
  {
    v14 = 377LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\dobjutil_storage.h",
      (const char *)(unsigned int)v5);
    goto LABEL_17;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pcchLength,
    (char *)v7,
    v13 >> 1,
    v9);
  if ( !pcchLength )
  {
    v5 = -2147024882;
    v14 = 380LL;
    goto LABEL_15;
  }
  *a3 = pcchLength;
  v5 = 0;
LABEL_17:
  if ( hBitmap )
    GlobalUnlock(hBitmap);
LABEL_19:
  ReleaseStgMedium(&v17);
  return (unsigned int)v5;
}
