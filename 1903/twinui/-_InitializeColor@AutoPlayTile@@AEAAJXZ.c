/*
 * XREFs of ?_InitializeColor@AutoPlayTile@@AEAAJXZ @ 0x180171DB0
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x18016F24C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AutoPlayTile::_InitializeColor(AutoPlayTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  HRESULT v5; // ebx
  IAutoplayHandler *ptr; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  tagHIGHCONTRASTW hc; // [rsp+30h] [rbp-10h] BYREF
  unsigned int clrBackground; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spShellItem; // [rsp+70h] [rbp+30h] BYREF
  wchar_t *pszAppUserModelID; // [rsp+78h] [rbp+38h] BYREF

  v2 = StrToID(L"eIconContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    ptr = this->_spHandler.ptr_;
    if ( ptr )
    {
      clrBackground = 0;
      pszAppUserModelID = 0LL;
      v5 = ptr->GetAppUserModelId(ptr, &pszAppUserModelID);
      if ( v5 >= 0 )
      {
        if ( *pszAppUserModelID )
        {
          spShellItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
          v5 = SHCreateItemInKnownFolder(
                 &FOLDERID_AppsFolder,
                 0x4000u,
                 pszAppUserModelID,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 (void **)&spShellItem.ptr_);
          if ( v5 >= 0 )
            v5 = spShellItem.ptr_->GetUInt32(spShellItem.ptr_, &PKEY_Tile_Background, &clrBackground);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
          v7 = clrBackground;
        }
        else
        {
          hc.cbSize = 16;
          *(_QWORD *)&hc.dwFlags = 0LL;
          HIDWORD(hc.lpszDefaultScheme) = 0;
          SystemParametersInfoW(0x42u, 0x10u, &hc, 0);
          v8 = 20011LL;
          if ( (hc.dwFlags & 1) != 0 )
            v8 = 20355LL;
          v7 = ColorFromEnumI(v8);
          clrBackground = v7;
        }
        if ( v5 >= 0 )
          v5 = DirectUI::Element::SetBackgroundColor(v4, v7 | 0xFF000000);
      }
      CoTaskMemFree(pszAppUserModelID);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetBackgroundColor(Descendent, this->_clrDownloadingColor | 0xFF000000);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
