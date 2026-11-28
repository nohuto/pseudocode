/*
 * XREFs of ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18001D0D0
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18001CCE0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800074F0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18000E388 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildGeneralAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v8; // edx
  int v9; // ebx
  unsigned int v10; // edx
  char *v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IImageListImageDecorator **); // rcx
  struct IShellItem2Vtbl *lpVtbl; // rax
  __int64 (__fastcall *v15)(GUID *, char *); // rax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF

  v8 = _LookupFileClassInt(a3, 4);
  v9 = 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    v16 = v10;
  }
  else
  {
    lpVtbl = a2->lpVtbl;
    v17 = 0LL;
    v16 = 1;
    if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
           &v17) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v17 + 32LL))(
        v17,
        17760256LL,
        L"Treatment",
        &v16);
      _SetFileClassInt(a3, 4, v16 + 1);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
    v10 = v16;
  }
  if ( v10 >= 4 )
    return (unsigned int)-2147418113;
  v11 = (char *)this + 8 * v10;
  if ( !*((_QWORD *)v11 + 1) )
  {
    v15 = (__int64 (__fastcall *)(GUID *, char *))qword_1805852F0[v10];
    if ( v15 )
    {
      v9 = v15(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, v11 + 8);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v10 = v16;
    }
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IImageListImageDecorator **))*((_QWORD *)this + v10 + 1);
  if ( v12 )
    return (unsigned int)(**v12)(v12, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
  return (unsigned int)v9;
}
