/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180254ED8
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180255D9C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18013C228 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180250E80 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1804090B0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element **a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rsi
  int v10; // ebx
  int v11; // r8d
  int UIName; // eax
  void **ppv; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *Src; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v23; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  Src = 0LL;
  v4 = -2147467259;
  v23 = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 200, (PCWSTR *)&Src) < 0
     || (int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 199, (PCWSTR *)&v23) < 0)
    && *((_BYTE *)this + 535) )
  {
    goto LABEL_21;
  }
  if ( (*((_BYTE *)this + 540) & 0x20) != 0 )
  {
    v5 = *((_QWORD *)this + 201);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v5 + 24,
           Src,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v5 + 48,
             v23,
             0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 < 0 )
      goto LABEL_21;
  }
  v6 = *((_QWORD *)this + 201);
  pszItem = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = *(_QWORD *)(v6 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v19 = -1LL;
  v20 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v7 + 24LL))(
         v7,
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
             &v21);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v21, L"StoreTile");
        v8 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v21, v8);
        if ( Descendent )
        {
          v10 = *((_DWORD *)this + 135);
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          if ( (v10 & 0x20) != 0 )
            UIName = CStoreHandler::GetUIName(*((CStoreHandler **)this + 201), &v15, v11);
          else
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       3119,
                       v11,
                       (int)&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &v15);
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v15);
            DirectUI::Element::SetAccName(v21, v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Src);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_21:
    if ( v21 )
      DirectUI::Element::Destroy(v21, 1);
  }
  else
  {
    *a2 = v21;
  }
  return (unsigned int)v4;
}
