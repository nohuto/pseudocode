/*
 * XREFs of ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800060F4
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180005B10 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800155D8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x180015708 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180051280 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x180266F44 (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x180451784 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v7; // eax
  __int64 v8; // r8
  int CachedImageIndexW; // ebx
  void *v11; // rcx
  UINT v12; // ebx
  int v13; // eax
  bool v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = _LookupFileClassInt(a3, 5);
  CachedImageIndexW = v7 - 1;
  if ( v7 )
    goto LABEL_2;
  CachedImageIndexW = 0;
  v16 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v16) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *, LPVOID *))(*(_QWORD *)v16 + 24LL))(
           v16,
           17760256LL,
           L"TypeOverLay",
           &pv) >= 0
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 24LL))(v16, 33619975LL, 0LL, &pv) >= 0 )
    {
      v11 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_7:
        pv = 0LL;
        CoTaskMemFree(v11);
        goto LABEL_8;
      }
      v12 = 0;
      if ( (int)IsIconResourcePath((const unsigned __int16 *)pv, &v14) >= 0 && !v14 )
        v12 = 40;
      v13 = PathParseIconLocationW((LPWSTR)pv);
      CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)pv, v13, v12);
    }
    v11 = pv;
    goto LABEL_7;
  }
LABEL_8:
  _SetFileClassInt(a3, 5, CachedImageIndexW + 1);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
LABEL_2:
  if ( CachedImageIndexW > 0 )
    return CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v8, a4);
  else
    return 2147500037LL;
}
