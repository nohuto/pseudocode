/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapForLinkTargetImageLists @ 0x1803FB000
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803FAE30 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803FABDC (TileIconLoader--GetIconAsWicBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapForLinkTargetImageLists(
        __int64 a1,
        __int64 a2,
        struct IWICBitmapSource *a3)
{
  bool v6; // r15
  const ITEMIDLIST *v7; // rbx
  LPCITEMIDLIST *v8; // rdi
  ITEMIDLIST *v9; // rcx
  HRESULT v10; // eax
  __int64 v11; // rdx
  IUnknown *v12; // rdx
  unsigned int IconAsWicBitmap; // ebx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h]
  const ITEMIDLIST *v18; // [rsp+48h] [rbp-B8h] BYREF
  char v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v20 = -2LL;
  *(_BYTE *)(a1 + 24) = 0;
  a3->lpVtbl = 0LL;
  ppv = 0LL;
  pidl = 0LL;
  p_pidl = &pidl;
  v18 = 0LL;
  v19 = 1;
  v6 = (*(unsigned int (__fastcall **)(__int64, const ITEMIDLIST **))(*(_QWORD *)a2 + 32LL))(a2, &v18) == 0;
  if ( v19 )
  {
    v7 = v18;
    v8 = p_pidl;
    v9 = (ITEMIDLIST *)*p_pidl;
    if ( v18 != *p_pidl )
    {
      if ( v9 )
        CoTaskMemFree(v9);
      *v8 = v7;
    }
  }
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v10 >= 0 )
      goto LABEL_13;
    v11 = 843LL;
  }
  else
  {
    memset_0(pszPath, 0, 0x208uLL);
    if ( (*(unsigned int (__fastcall **)(__int64, WCHAR *, __int64, _QWORD, int))(*(_QWORD *)a2 + 24LL))(
           a2,
           pszPath,
           260LL,
           0LL,
           4) )
    {
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v10 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v10 >= 0 )
      goto LABEL_13;
    v11 = 850LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
    (const char *)(unsigned int)v10);
LABEL_13:
  v12 = (IUnknown *)ppv;
  if ( ppv )
  {
    *(_DWORD *)(a1 + 20) &= ~2u;
    IconAsWicBitmap = TileIconLoader::GetIconAsWicBitmap((TileIconLoader *)a1, v12, a3);
  }
  else
  {
    IconAsWicBitmap = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x357,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)0x80004005LL);
  }
  if ( pidl )
    CoTaskMemFree((LPVOID)pidl);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return IconAsWicBitmap;
}
