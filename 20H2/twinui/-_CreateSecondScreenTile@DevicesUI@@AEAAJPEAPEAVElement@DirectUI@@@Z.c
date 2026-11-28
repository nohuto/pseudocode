/*
 * XREFs of ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1804265E4
 * Callers:
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x180426354 (-_AddSecondScreenTile@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801234C8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall DevicesUI::_CreateSecondScreenTile(DevicesUI *this, struct DirectUI::Element **a2, __int64 a3)
{
  __int64 v3; // rsi
  const unsigned __int16 *v6; // rdi
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned __int16 *v13; // [rsp+20h] [rbp-50h]
  _QWORD v14[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+38h] BYREF
  DirectUI::Element *v17; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 *v18; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  v6 = 0LL;
  memset(v15, 0, sizeof(v15));
  memset(v14, 0, sizeof(v14));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Cu,
         a3,
         (const unsigned __int16 **)&v18,
         (unsigned __int16 *)&v16) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v15,
           (__int64)v18,
           (unsigned __int16)v16);
    v3 = v15[0];
    v7 = v9;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Du,
         v8,
         (const unsigned __int16 **)&v18,
         (unsigned __int16 *)&v16) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v14,
            (__int64)v18,
            (unsigned __int16)v16);
    v6 = (const unsigned __int16 *)v14[0];
    v7 = v10;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 88))(
         *((_QWORD *)this + 88),
         &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
         &v16);
  if ( v7 >= 0 )
  {
    LOBYTE(v13) = 1;
    v7 = (*(__int64 (**)(__int64, const unsigned __int16 *, __int64, const wchar_t *, ...))(*(_QWORD *)v16 + 32LL))(
           v16,
           L"secondscreen",
           v3,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           v13,
           &v17);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(v17, L"secondscreen");
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetAccName(v17, v6);
        v7 = v11;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( v7 < 0 )
  {
LABEL_13:
    if ( v17 )
      DirectUI::Element::Destroy(v17, 0);
  }
  else
  {
    *a2 = v17;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v7;
}
