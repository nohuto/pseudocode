/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802704A0
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027137C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026B1FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18026C190 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z @ 0x18026E4D8 (-SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180429098 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  int v9; // ebx
  int v10; // r8d
  int UIName; // eax
  void **ppv; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v20; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *Src; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v22; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v4 = -2147467259;
  Src = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 201, (PCWSTR *)&v22) < 0
     || (int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 200, (PCWSTR *)&Src) < 0)
    && *((_BYTE *)this + 544) )
  {
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 548) & 0x20) != 0 )
  {
    v4 = CStoreHandler::SetHintAppInfo(*((CStoreHandler **)this + 202), v22, Src);
    if ( v4 < 0 )
      goto LABEL_19;
  }
  v5 = *((_QWORD *)this + 202);
  pszItem = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v18 = -1LL;
  v19 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v6 + 24LL))(
         v6,
         458757LL,
         0LL,
         &pszItem);
  if ( v4 >= 0 )
  {
    Src = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Src);
    v4 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&Src);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, DirectUI::Element **))(**((_QWORD **)this + 34)
                                                                                                + 48LL))(
             *((_QWORD *)this + 34),
             Src,
             6LL,
             &v20);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v20, L"StoreTile");
        v7 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v20, v7);
        if ( Descendent )
        {
          v9 = *((_DWORD *)this + 137);
          v14 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          if ( (v9 & 0x20) != 0 )
            UIName = CStoreHandler::GetUIName(*((CStoreHandler **)this + 202), &v14, v10);
          else
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       3119,
                       v10,
                       (int)&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &v14);
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v14);
            DirectUI::Element::SetAccName(v20, v14);
            DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 67));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Src);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_19:
    if ( v20 )
      DirectUI::Element::Destroy(v20, 1);
  }
  else
  {
    *a2 = v20;
  }
  return (unsigned int)v4;
}
