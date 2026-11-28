/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802F030C
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802F19D4 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800284BC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800284FC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180035D90 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800A1974 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800DD0B0 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  const void *v4; // rcx
  int v5; // ebx
  IShellFolder *v6; // rsi
  unsigned int v7; // r13d
  HRESULT v8; // eax
  HLOCAL v9; // rdi
  unsigned int v10; // r14d
  const struct _ITEMIDLIST_RELATIVE *v11; // rdx
  void *v12; // rcx
  __int64 v13; // r15
  int v14; // r15d
  unsigned int *v15; // r12
  unsigned int lpVtbl; // [rsp+30h] [rbp-39h]
  HLOCAL hMem; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-29h]
  unsigned int *v20; // [rsp+48h] [rbp-21h]
  unsigned __int16 **v21; // [rsp+50h] [rbp-19h]
  IShellFolder *psf; // [rsp+58h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-9h] BYREF
  struct tagSTGMEDIUM v24; // [rsp+68h] [rbp-1h] BYREF

  v20 = a4;
  v21 = a3;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v5 = SHGetItemArrayFromDataObj(a2, &v24, (struct _IDA **)&psf);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = psf;
  v5 = -2147467259;
  if ( !LODWORD(psf->lpVtbl) )
    goto LABEL_28;
  v7 = 1;
  v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v4, 64, 1uLL, &hMem);
  if ( v5 < 0 )
    goto LABEL_28;
  lpVtbl = (unsigned int)v6->lpVtbl;
  v8 = SHBindToObject(
         0LL,
         (LPCITEMIDLIST)((char *)v6 + HIDWORD(v6->lpVtbl)),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&psf);
  v9 = hMem;
  v5 = v8;
  if ( v8 < 0 )
    goto LABEL_27;
  v10 = 0;
  while ( v10 < lpVtbl )
  {
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v11 = 0LL;
    if ( v10 == -1 || v10 < LODWORD(v6->lpVtbl) )
      v11 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + *((unsigned int *)&v6[1].lpVtbl + v10));
    v5 = DisplayNameOfAsString(psf, v11, 0x8000u, (unsigned __int16 **)&pv);
    if ( v5 < 0 )
      goto LABEL_20;
    v12 = pv;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)pv + v13) );
    v14 = v13 + 1;
    hMem = 0LL;
    v19 = v14 + v7;
    if ( is_mul_ok(v14 + v7, 2uLL) )
    {
      v5 = CTLocalAllocPolicy::Realloc(&hMem, ((v14 + v7) * (unsigned __int128)2uLL) >> 64, v9, 2LL * (v14 + v7), &hMem);
      if ( v5 >= 0 )
      {
        v9 = hMem;
        v5 = StringCchCopyW((char *)hMem + 2 * v7 - 2, v14, (char *)pv);
        if ( v5 >= 0 )
        {
          v7 = v19;
          *((_WORD *)v9 + v19 - 1) = 0;
        }
      }
LABEL_20:
      v12 = pv;
      goto LABEL_21;
    }
    v5 = -2147024362;
LABEL_21:
    if ( v12 )
      CoTaskMemFree(v12);
    ++v10;
    if ( v5 < 0 )
      break;
  }
  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  v15 = v20;
  if ( v5 < 0 )
  {
LABEL_27:
    LocalFree(v9);
    goto LABEL_28;
  }
  *v21 = (unsigned __int16 *)v9;
  if ( v15 )
    *v15 = lpVtbl;
LABEL_28:
  ReleaseStgMediumHGLOBAL(v4, &v24);
  return (unsigned int)v5;
}
