/*
 * XREFs of ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1801C0510
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1801C044C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803233C4 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     StringLengthWorkerW @ 0x1801CCF14 (StringLengthWorkerW.c)
 */

__int64 __fastcall DataObj_GetString(struct IDataObject *a1, __int16 a2, size_t *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v5; // eax
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  HBITMAP hBitmap; // rdi
  wchar_t *v10; // rsi
  SIZE_T v11; // rax
  size_t v12; // r8
  size_t v13; // rax
  HRESULT v14; // eax
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  size_t pcchLength; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v19; // [rsp+28h] [rbp-48h] BYREF
  __int16 v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+50h] [rbp-20h]
  int v23; // [rsp+54h] [rbp-1Ch]
  int v24; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  v21 = 0LL;
  v23 = -1;
  memset(&v19, 0, sizeof(v19));
  v22 = 1;
  v24 = 1;
  lpVtbl = a1->lpVtbl;
  v20 = a2;
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v20, &v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 429LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\dobjutil_storage.h",
      (const char *)v7);
    goto LABEL_21;
  }
  hBitmap = v19.hBitmap;
  if ( !v19.hBitmap )
  {
    v6 = -2147221404;
    v8 = 430LL;
    v7 = 2147745892LL;
    goto LABEL_5;
  }
  v10 = (wchar_t *)GlobalLock(v19.hBitmap);
  v11 = GlobalSize(v19.hBitmap);
  v12 = 0LL;
  v13 = v11 >> 1;
  pcchLength = 0LL;
  if ( v10 && v13 <= 0x7FFFFFFF )
  {
    v14 = StringLengthWorkerW(v10, v13, &pcchLength);
    v12 = pcchLength;
    v6 = v14;
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v6 < 0 )
    v15 = 0LL;
  else
    v15 = 2 * v12;
  if ( v6 < 0 )
  {
    v16 = 437LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\dobjutil_storage.h",
      (const char *)(unsigned int)v6);
    goto LABEL_19;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pcchLength,
    (char *)v10,
    v15 >> 1);
  if ( !pcchLength )
  {
    v6 = -2147024882;
    v16 = 440LL;
    goto LABEL_17;
  }
  *a3 = pcchLength;
  v6 = 0;
LABEL_19:
  if ( hBitmap )
    GlobalUnlock(hBitmap);
LABEL_21:
  ReleaseStgMedium(&v19);
  return (unsigned int)v6;
}
