/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1801DFEB4
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1801E0CA4 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800E3760 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x1801DC0D0 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1803BD81C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element **a2)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rsi
  int v12; // ebx
  int v13; // r8d
  int UIName; // eax
  void **ppv; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v23; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *Src; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v25; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  Src = 0LL;
  v4 = -2147467259;
  v25 = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 200, (PCWSTR *)&Src) < 0
     || (int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 199, (PCWSTR *)&v25) < 0)
    && *((_BYTE *)this + 535) )
  {
    goto LABEL_21;
  }
  if ( (*((_BYTE *)this + 540) & 0x20) != 0 )
  {
    v6 = *((_QWORD *)this + 201);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)(v6 + 24),
           (__int64)Src,
           0xFFFFFFFFFFFFFFFFuLL,
           v5);
    if ( v4 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_QWORD *)(v6 + 48),
             (__int64)v25,
             0xFFFFFFFFFFFFFFFFuLL,
             v7);
    if ( v4 < 0 )
      goto LABEL_21;
  }
  v8 = *((_QWORD *)this + 201);
  pszItem = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v9 = *(_QWORD *)(v8 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v21 = -1LL;
  v22 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v9 + 24LL))(
         v9,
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
             &v23);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v23, L"StoreTile");
        v10 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v23, v10);
        if ( Descendent )
        {
          v12 = *((_DWORD *)this + 135);
          v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          if ( (v12 & 0x20) != 0 )
            UIName = CStoreHandler::GetUIName(*((CStoreHandler **)this + 201), &v17, v13);
          else
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       3119,
                       v13,
                       (int)&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &v17);
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v17);
            DirectUI::Element::SetAccName(v23, v17);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Src);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_21:
    if ( v23 )
      DirectUI::Element::Destroy(v23, 1);
  }
  else
  {
    *a2 = v23;
  }
  return (unsigned int)v4;
}
