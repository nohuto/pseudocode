/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180008EFC
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18000831C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18000913C (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x180009BAC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180012C50 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180244AE0 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z @ 0x180246B1C (-SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z.c)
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
  bool v9; // zf
  int v10; // r8d
  int UIName; // eax
  CStoreHandler *v13; // rcx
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
  v23 = 0LL;
  v4 = -2147467259;
  Src = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr(
               (CImmersiveOpenWithUI *)((char *)this + 1608),
               (const unsigned __int16 **)&v23) < 0
     || (int)Windows::Internal::String::GetLpcwstr(
               (CImmersiveOpenWithUI *)((char *)this + 1600),
               (const unsigned __int16 **)&Src) < 0)
    && *((_BYTE *)this + 544) )
  {
    goto LABEL_18;
  }
  if ( (*((_BYTE *)this + 548) & 0x20) != 0 )
  {
    v4 = CStoreHandler::SetHintAppInfo(*((CStoreHandler **)this + 202), v23, Src);
    if ( v4 < 0 )
      goto LABEL_18;
  }
  v5 = *((_QWORD *)this + 202);
  pszItem = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
  v19 = -1LL;
  v20 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v6 + 24LL))(
         v6,
         458757LL,
         0LL,
         &pszItem);
  if ( v4 >= 0 )
  {
    Src = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&Src);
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
        v7 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v21, v7);
        if ( Descendent )
        {
          v9 = (*((_BYTE *)this + 548) & 0x20) == 0;
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          if ( v9 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
            v16 = -1LL;
            v17 = -1LL;
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       3119,
                       v10,
                       (int)&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &v15);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
            v13 = (CStoreHandler *)*((_QWORD *)this + 202);
            v16 = -1LL;
            v17 = -1LL;
            UIName = CStoreHandler::GetUIName(v13, &v15);
          }
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v15);
            DirectUI::Element::SetAccName(v21, v15);
            DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 67));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&Src);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
  if ( v4 < 0 )
  {
LABEL_18:
    if ( v21 )
      DirectUI::Element::Destroy(v21, 1);
  }
  else
  {
    *a2 = v21;
  }
  return (unsigned int)v4;
}
