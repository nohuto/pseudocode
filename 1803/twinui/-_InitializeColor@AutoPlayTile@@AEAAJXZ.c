/*
 * XREFs of ?_InitializeColor@AutoPlayTile@@AEAAJXZ @ 0x1800FB5F0
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1800F8EB8 (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AutoPlayTile::_InitializeColor(AutoPlayTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  HRESULT v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+34h] [rbp-Ch]
  int v12; // [rsp+3Ch] [rbp-4h]
  int v13; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR pszItem; // [rsp+78h] [rbp+38h] BYREF

  v2 = StrToID(L"eIconContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    v6 = *((_QWORD *)this + 47);
    if ( v6 )
    {
      v13 = 0;
      pszItem = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v6 + 208LL))(v6, &pszItem);
      if ( v5 >= 0 )
      {
        if ( *pszItem )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v5 = SHCreateItemInKnownFolder(
                 &FOLDERID_AppsFolder,
                 0x4000u,
                 pszItem,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &ppv);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)ppv + 144LL))(
                   ppv,
                   &PKEY_Tile_Background,
                   &v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v7 = v13;
        }
        else
        {
          pvParam = 16;
          v11 = 0LL;
          v12 = 0;
          SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0);
          v8 = 20011LL;
          if ( (v11 & 1) != 0 )
            v8 = 20350LL;
          v7 = ColorFromEnumI(v8);
          v13 = v7;
        }
        if ( v5 >= 0 )
          v5 = DirectUI::Element::SetBackgroundColor(v4, v7 | 0xFF000000);
      }
      CoTaskMemFree((LPVOID)pszItem);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetBackgroundColor(Descendent, *((_DWORD *)this + 106) | 0xFF000000);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
