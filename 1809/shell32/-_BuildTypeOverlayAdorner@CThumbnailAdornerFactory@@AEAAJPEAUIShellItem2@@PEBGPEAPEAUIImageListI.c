/*
 * XREFs of ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180022888
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180022260 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18000AF38 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x180016528 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x18023A524 (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18042DCA4 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v7; // eax
  __int64 v8; // r8
  signed int CachedImageIndexW; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  void *v12; // rcx
  int v13; // eax
  bool v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = _LookupFileClassInt(a3, 5);
  CachedImageIndexW = v7 - 1;
  if ( v7 )
    goto LABEL_2;
  lpVtbl = a2->lpVtbl;
  v16 = 0LL;
  CachedImageIndexW = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_AssociationArray,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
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
      v12 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_7:
        pv = 0LL;
        CoTaskMemFree(v12);
        goto LABEL_8;
      }
      if ( (int)IsIconResourcePath((const unsigned __int16 *)pv, &v14) >= 0 && !v14 )
        CachedImageIndexW = 40;
      v13 = PathParseIconLocationW((LPWSTR)pv);
      CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)pv, v13, CachedImageIndexW);
    }
    v12 = pv;
    goto LABEL_7;
  }
LABEL_8:
  _SetFileClassInt(a3, 5, CachedImageIndexW + 1);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
LABEL_2:
  if ( CachedImageIndexW > 0 )
    return CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v8, a4);
  else
    return 2147500037LL;
}
