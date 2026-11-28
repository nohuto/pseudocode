/*
 * XREFs of ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x1803E5030
 * Callers:
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803E466C (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803E48B8 (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800FFEE8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall CTransportControlsElement::_SetFormattedAccName(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  size_t *v4; // rdi
  int v7; // ebx
  int v8; // eax
  unsigned __int16 *v10; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v11[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v12[4]; // [rsp+50h] [rbp-20h] BYREF
  CTransportControlsElement *v13; // [rsp+90h] [rbp+20h] BYREF

  v13 = this;
  v4 = 0LL;
  memset(v12, 0, 24);
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         a3,
         a3,
         (const unsigned __int16 **)&v10,
         (unsigned __int16 *)&v13) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12,
           v10,
           (unsigned __int16)v13);
    v4 = (size_t *)v12[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(v11, v4, a4);
    if ( v7 >= 0 )
      v7 = DirectUI::Element::SetAccName(a2, v11[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v7;
}
