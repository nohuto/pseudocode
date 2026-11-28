/*
 * XREFs of ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180005F10
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180005B10 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800155D8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x180015708 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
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
  __int64 (__fastcall *v14)(GUID *, char *); // rax
  int v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF

  v8 = _LookupFileClassInt(a3, 4);
  v9 = 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    v15 = v10;
  }
  else
  {
    v15 = 1;
    v16 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v16) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v16 + 32LL))(
        v16,
        17760256LL,
        L"Treatment",
        &v15);
      _SetFileClassInt(a3, 4, v15 + 1);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
    v10 = v15;
  }
  if ( v10 >= 4 )
    return (unsigned int)-2147418113;
  v11 = (char *)this + 8 * v10;
  if ( !*((_QWORD *)v11 + 1) )
  {
    v14 = (__int64 (__fastcall *)(GUID *, char *))qword_1805AFEF0[v10];
    if ( v14 )
    {
      v9 = v14(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, v11 + 8);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v10 = v15;
    }
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IImageListImageDecorator **))*((_QWORD *)this + v10 + 1);
  if ( v12 )
    return (unsigned int)(**v12)(v12, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
  return (unsigned int)v9;
}
