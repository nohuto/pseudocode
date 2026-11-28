/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapImageLists @ 0x1803B58FC
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803B56E4 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803B5484 (TileIconLoader--GetIconAsWicBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapImageLists(__int64 a1, __int64 *a2, struct IWICBitmapSource *a3)
{
  __int64 v6; // rax
  bool v7; // r15
  LPCITEMIDLIST *v8; // rdi
  const ITEMIDLIST *v9; // rbx
  ITEMIDLIST *v10; // rcx
  HRESULT v11; // eax
  __int64 v12; // rdx
  IUnknown *v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r9
  int IconAsWicBitmap; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h]
  const ITEMIDLIST *v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  ppv = 0LL;
  pidl = 0LL;
  v22 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  a3->lpVtbl = 0LL;
  p_pidl = &pidl;
  v6 = *a2;
  v23 = 1;
  v7 = (*(unsigned int (__fastcall **)(__int64 *, const ITEMIDLIST **))(v6 + 32))(a2, &v22) == 0;
  if ( v23 )
  {
    v8 = p_pidl;
    v9 = v22;
    v10 = (ITEMIDLIST *)*p_pidl;
    if ( v22 != *p_pidl )
    {
      if ( v10 )
        CoTaskMemFree(v10);
      *v8 = v9;
    }
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v11 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v11 >= 0 )
      goto LABEL_13;
    v12 = 699LL;
    goto LABEL_12;
  }
  memset_0(pszPath, 0, 0x208uLL);
  if ( !(*(unsigned int (__fastcall **)(__int64 *, WCHAR *, __int64, _QWORD, int))(*a2 + 24))(
          a2,
          pszPath,
          260LL,
          0LL,
          4) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v11 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v11 < 0 )
    {
      v12 = 706LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v12,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v11);
    }
  }
LABEL_13:
  v13 = (IUnknown *)ppv;
  if ( ppv )
  {
    *(_DWORD *)(a1 + 20) &= ~2u;
    IconAsWicBitmap = TileIconLoader::GetIconAsWicBitmap((TileIconLoader *)a1, v13, a3);
    v14 = IconAsWicBitmap;
    if ( IconAsWicBitmap >= 0 )
      goto LABEL_18;
    v16 = (unsigned int)IconAsWicBitmap;
    v15 = 715LL;
  }
  else
  {
    v14 = -2147467259;
    v15 = 711LL;
    v16 = 2147500037LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)v16);
LABEL_18:
  if ( pidl )
    CoTaskMemFree((LPVOID)pidl);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v14;
}
