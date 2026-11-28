/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapImageLists @ 0x18047BA40
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18047B810 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18047B5B0 (TileIconLoader--GetIconAsWicBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapImageLists(
        TileIconLoader::GetIconParamsPriv *params,
        IShellLinkW *shellLink,
        IWICBitmapSource **bitmap)
{
  IShellLinkW_vtbl *v6; // rax
  bool v7; // r15
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v8; // rdi
  _ITEMIDLIST *v9; // rbx
  _ITEMIDLIST *Myptr; // rcx
  int v11; // eax
  unsigned int v12; // edx
  IShellItem *ptr; // rdx
  unsigned int v14; // ebx
  unsigned int v15; // edx
  HRESULT v16; // r9d
  int IconAsWicBitmap; // eax
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+30h] [rbp-D0h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+38h] [rbp-C8h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *p_absolutePidl; // [rsp+40h] [rbp-C0h]
  _ITEMIDLIST *v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+50h] [rbp-B0h]
  wchar_t path[264]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+2B8h] [rbp+1B8h]

  shellItem.ptr_ = 0LL;
  absolutePidl._Myptr = 0LL;
  v22 = 0LL;
  params->TryOutOfProc = 0;
  *bitmap = 0LL;
  p_absolutePidl = &absolutePidl;
  v6 = shellLink->__vftable;
  v23 = 1;
  v7 = v6->GetIDList(shellLink, &v22) == 0;
  if ( v23 )
  {
    v8 = p_absolutePidl;
    v9 = v22;
    Myptr = p_absolutePidl->_Myptr;
    if ( v22 != p_absolutePidl->_Myptr )
    {
      if ( Myptr )
        CoTaskMemFree(Myptr);
      v8->_Myptr = v9;
    }
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    v11 = SHCreateItemFromIDList(
            absolutePidl._Myptr,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&shellItem.ptr_);
    if ( v11 >= 0 )
      goto LABEL_13;
    v12 = 699;
    goto LABEL_12;
  }
  memset_0(path, 0, 0x208uLL);
  if ( !shellLink->GetPath(shellLink, path, 260, 0LL, 4u) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    v11 = SHCreateItemFromParsingName(path, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&shellItem.ptr_);
    if ( v11 < 0 )
    {
      v12 = 706;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(retaddr, v12, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v11);
    }
  }
LABEL_13:
  ptr = shellItem.ptr_;
  if ( shellItem.ptr_ )
  {
    params->Options &= ~2u;
    IconAsWicBitmap = TileIconLoader::GetIconAsWicBitmap(params, ptr, bitmap);
    v14 = IconAsWicBitmap;
    if ( IconAsWicBitmap >= 0 )
      goto LABEL_18;
    v16 = IconAsWicBitmap;
    v15 = 715;
  }
  else
  {
    v14 = -2147467259;
    v15 = 711;
    v16 = -2147467259;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v16);
LABEL_18:
  if ( absolutePidl._Myptr )
    CoTaskMemFree(absolutePidl._Myptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
  return v14;
}
