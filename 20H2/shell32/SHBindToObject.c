/*
 * XREFs of SHBindToObject @ 0x180053420
 * Callers:
 *     sub_180005C98 @ 0x180005C98 (sub_180005C98.c)
 *     sub_180006180 @ 0x180006180 (sub_180006180.c)
 *     sub_180012C4C @ 0x180012C4C (sub_180012C4C.c)
 *     sub_18001CA54 @ 0x18001CA54 (sub_18001CA54.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHBindToParent @ 0x18004FB10 (SHBindToParent.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_180071AF8 @ 0x180071AF8 (sub_180071AF8.c)
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1800C8728 @ 0x1800C8728 (sub_1800C8728.c)
 *     sub_1800CBE70 @ 0x1800CBE70 (sub_1800CBE70.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     sub_1800E4B84 @ 0x1800E4B84 (sub_1800E4B84.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1800F553C @ 0x1800F553C (sub_1800F553C.c)
 *     sub_1800F72BC @ 0x1800F72BC (sub_1800F72BC.c)
 *     sub_1800F9120 @ 0x1800F9120 (sub_1800F9120.c)
 *     sub_18010B7EC @ 0x18010B7EC (sub_18010B7EC.c)
 *     sub_18010CCCC @ 0x18010CCCC (sub_18010CCCC.c)
 *     sub_1801CCD00 @ 0x1801CCD00 (sub_1801CCD00.c)
 *     sub_1801D0240 @ 0x1801D0240 (sub_1801D0240.c)
 *     sub_1801D3BE0 @ 0x1801D3BE0 (sub_1801D3BE0.c)
 *     sub_1801D8454 @ 0x1801D8454 (sub_1801D8454.c)
 *     sub_1801E8374 @ 0x1801E8374 (sub_1801E8374.c)
 *     sub_1801F4668 @ 0x1801F4668 (sub_1801F4668.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 *     sub_1802176D8 @ 0x1802176D8 (sub_1802176D8.c)
 *     sub_18021A1CC @ 0x18021A1CC (sub_18021A1CC.c)
 *     sub_18021B5CC @ 0x18021B5CC (sub_18021B5CC.c)
 *     sub_18021B660 @ 0x18021B660 (sub_18021B660.c)
 *     sub_18022FBE0 @ 0x18022FBE0 (sub_18022FBE0.c)
 *     sub_180240550 @ 0x180240550 (sub_180240550.c)
 *     sub_18025899C @ 0x18025899C (sub_18025899C.c)
 *     sub_18026051C @ 0x18026051C (sub_18026051C.c)
 *     sub_18027BC74 @ 0x18027BC74 (sub_18027BC74.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_180288CB4 @ 0x180288CB4 (sub_180288CB4.c)
 *     sub_1802928D0 @ 0x1802928D0 (sub_1802928D0.c)
 *     sub_180296C6C @ 0x180296C6C (sub_180296C6C.c)
 *     sub_180297740 @ 0x180297740 (sub_180297740.c)
 *     sub_180298074 @ 0x180298074 (sub_180298074.c)
 *     sub_18029DF98 @ 0x18029DF98 (sub_18029DF98.c)
 *     sub_1802CE140 @ 0x1802CE140 (sub_1802CE140.c)
 *     sub_1802EACD0 @ 0x1802EACD0 (sub_1802EACD0.c)
 *     sub_1802F549C @ 0x1802F549C (sub_1802F549C.c)
 *     sub_1802F8880 @ 0x1802F8880 (sub_1802F8880.c)
 *     sub_1803225A0 @ 0x1803225A0 (sub_1803225A0.c)
 *     sub_1803313E8 @ 0x1803313E8 (sub_1803313E8.c)
 *     sub_18033C53C @ 0x18033C53C (sub_18033C53C.c)
 *     sub_18033C7B8 @ 0x18033C7B8 (sub_18033C7B8.c)
 *     sub_18033C8D0 @ 0x18033C8D0 (sub_18033C8D0.c)
 *     sub_18033C9B8 @ 0x18033C9B8 (sub_18033C9B8.c)
 *     sub_180345330 @ 0x180345330 (sub_180345330.c)
 *     sub_18035DFA0 @ 0x18035DFA0 (sub_18035DFA0.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 *     sub_180360500 @ 0x180360500 (sub_180360500.c)
 *     sub_180361CD0 @ 0x180361CD0 (sub_180361CD0.c)
 *     sub_180362D78 @ 0x180362D78 (sub_180362D78.c)
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 *     sub_180365684 @ 0x180365684 (sub_180365684.c)
 *     sub_18038944C @ 0x18038944C (sub_18038944C.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 *     sub_1803AB2B0 @ 0x1803AB2B0 (sub_1803AB2B0.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 *     sub_1803C53DC @ 0x1803C53DC (sub_1803C53DC.c)
 *     sub_1803C5630 @ 0x1803C5630 (sub_1803C5630.c)
 *     sub_1803CB7D8 @ 0x1803CB7D8 (sub_1803CB7D8.c)
 *     sub_1803CBCE8 @ 0x1803CBCE8 (sub_1803CBCE8.c)
 *     sub_180422090 @ 0x180422090 (sub_180422090.c)
 *     sub_180428610 @ 0x180428610 (sub_180428610.c)
 *     sub_18045CE70 @ 0x18045CE70 (sub_18045CE70.c)
 *     sub_18045FEB0 @ 0x18045FEB0 (sub_18045FEB0.c)
 *     sub_180499DEC @ 0x180499DEC (sub_180499DEC.c)
 *     sub_1804BA75C @ 0x1804BA75C (sub_1804BA75C.c)
 *     sub_1804BE8E0 @ 0x1804BE8E0 (sub_1804BE8E0.c)
 *     sub_1804C10B8 @ 0x1804C10B8 (sub_1804C10B8.c)
 *     sub_1804C8CC0 @ 0x1804C8CC0 (sub_1804C8CC0.c)
 *     sub_1804C8DCC @ 0x1804C8DCC (sub_1804C8DCC.c)
 *     sub_1804C99D4 @ 0x1804C99D4 (sub_1804C99D4.c)
 *     sub_180511308 @ 0x180511308 (sub_180511308.c)
 *     sub_180511430 @ 0x180511430 (sub_180511430.c)
 *     sub_180511B70 @ 0x180511B70 (sub_180511B70.c)
 *     sub_180511CA4 @ 0x180511CA4 (sub_180511CA4.c)
 *     sub_180514DD8 @ 0x180514DD8 (sub_180514DD8.c)
 *     sub_180516BA4 @ 0x180516BA4 (sub_180516BA4.c)
 *     sub_18052DC58 @ 0x18052DC58 (sub_18052DC58.c)
 *     sub_18052E510 @ 0x18052E510 (sub_18052E510.c)
 *     sub_18053F050 @ 0x18053F050 (sub_18053F050.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_180553FC0 @ 0x180553FC0 (sub_180553FC0.c)
 *     sub_18055EB34 @ 0x18055EB34 (sub_18055EB34.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHBindToObject(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v8; // eax
  HRESULT v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  if ( psf )
    v8 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, __int64 *))psf->lpVtbl->QueryInterface)(
           psf,
           &stru_1805F47A8,
           &v12);
  else
    v8 = CDesktopFolder_CreateInstanceWithBindContext(0LL, pbc, &stru_1805F47A8, &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( pidl && pidl->mkid.cb )
      v10 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, IBindCtx *, const IID *const, void **))(*(_QWORD *)v12 + 40LL))(
              v12,
              pidl,
              pbc,
              riid,
              ppv);
    else
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v12)(v12, riid, ppv);
    v9 = v10;
    if ( v10 >= 0 && !*ppv )
      v9 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v9;
}
