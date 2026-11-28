/*
 * XREFs of ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1802BF01C
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180024DE0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800A5650 (Shell_GetCachedImageIndexW.c)
 *     ImageList_ReplaceIcon @ 0x1800C01F4 (ImageList_ReplaceIcon.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800C1EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1802BD2A0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 */

__int64 __fastcall CIconListControl::_AddIconToList(HIMAGELIST *this, struct IImageList *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // r15d
  int v8; // eax
  WCHAR *v9; // rbx
  unsigned int v10; // edi
  int CachedImageIndexW; // eax
  unsigned int v12; // edi
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  HICON v16; // rcx
  _BYTE v18[8]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v19[14]; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v20; // [rsp+A8h] [rbp+Fh] BYREF
  HICON hicon; // [rsp+B0h] [rbp+17h] BYREF
  LPCWSTR pszIconPath; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = PathParseIconLocationW(a3);
  pszIconPath = 0LL;
  v7 = v6;
  v20 = a3;
  v19[0] = off_18057CC98;
  v19[1] = &v20;
  v19[13] = v19;
  v8 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (void **)&pszIconPath,
         (__int64)v18);
  v9 = (WCHAR *)pszIconPath;
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD76,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v7, 0);
  hicon = 0LL;
  v12 = CachedImageIndexW;
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    &hicon,
    0LL);
  v13 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64, HICON *))a2->lpVtbl->GetIcon)(
          a2,
          v12,
          0x10000LL,
          &hicon);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = (unsigned int)v13;
    v15 = 3450LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)v14);
    v16 = hicon;
    goto LABEL_11;
  }
  v16 = hicon;
  if ( hicon )
  {
    if ( ImageList_ReplaceIcon(this[43], -1, hicon) == -1 )
    {
      v10 = -2147023728;
      v15 = 3454LL;
      v14 = 2147943568LL;
      goto LABEL_8;
    }
    v16 = hicon;
  }
  v10 = 0;
LABEL_11:
  if ( v16 )
    DestroyIcon(v16);
LABEL_13:
  if ( v9 )
    LocalFree(v9);
  return v10;
}
