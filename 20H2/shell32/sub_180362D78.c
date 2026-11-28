/*
 * XREFs of sub_180362D78 @ 0x180362D78
 * Callers:
 *     sub_18035F8C0 @ 0x18035F8C0 (sub_18035F8C0.c)
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803630B8 @ 0x1803630B8 (sub_1803630B8.c)
 *     sub_18036604C @ 0x18036604C (sub_18036604C.c)
 */

__int64 __fastcall sub_180362D78(
        IUnknown **ppv,
        __int64 a2,
        const IID *a3,
        IUnknown *a4,
        LPCITEMIDLIST pidl,
        int a6,
        int a7)
{
  IUnknown *v11; // rcx
  IID v12; // xmm0
  __int64 result; // rax
  __int64 v14; // [rsp+30h] [rbp-468h] BYREF
  IUnknown *v15; // [rsp+40h] [rbp-458h] BYREF

  sub_18036604C();
  if ( a4 )
  {
    *ppv = a4;
    ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
  }
  else
  {
    if ( !pidl )
      goto LABEL_7;
    SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, (void **)ppv);
  }
  if ( pidl )
  {
    ppv[3] = (IUnknown *)SHELL32_20(&pidl->mkid.cb);
    goto LABEL_13;
  }
LABEL_7:
  v11 = *ppv;
  ppv[3] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))v11->lpVtbl->QueryInterface)(
         v11,
         &stru_1805FCC08,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v14 + 56LL))(v14, &v15) >= 0 )
      ppv[3] = v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !ppv[3] )
    SHGetIDListFromObject(a4, (LPITEMIDLIST *)ppv + 3);
LABEL_13:
  if ( !*ppv || !ppv[3] )
    return 2147500037LL;
  sub_1803630B8(a4, a2);
  if ( !a3 )
    a3 = &stru_180602260;
  v12 = *a3;
  *((_DWORD *)ppv + 272) = -1;
  *((_DWORD *)ppv + 8) = a6;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *(IID *)(ppv + 1) = v12;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  return result;
}
