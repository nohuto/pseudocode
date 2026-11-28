/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18045D404
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x180458AA8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180458D18 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180121D98 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18037BD0C (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3)
{
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rsi
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  _QWORD v12[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v13; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v14; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)this = a2;
  v3 = *((_DWORD *)this + 4);
  v4 = 0LL;
  memset(v12, 0, 24);
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, v3, (__int64)a3, &v14, &v13) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12,
           (__int64)v14,
           v13);
    v4 = (const unsigned __int16 *)v12[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->QueryInterface)(
           a3,
           &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           (char *)this + 32);
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetAccName(*(DirectUI::Element **)this, v4);
      v7 = v10;
      if ( v10 >= 0 )
        v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v9, 1u, (DirectUI ***)this + 1);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v7;
}
