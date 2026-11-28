/*
 * XREFs of ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803DC16C
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1803DB33C (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803DB6C4 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1803DB8AC (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803DBF4C (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??1CComPropVariant@@QEAA@XZ @ 0x1802DA35C (--1CComPropVariant@@QEAA@XZ.c)
 */

__int64 __fastcall CTransportControlsManager::_GetAppUserModelId(
        CTransportControlsManager *this,
        unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rcx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v8; // rax
  PROPVARIANT v10; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+50h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  if ( *((_BYTE *)this + 168) )
  {
    v5 = *((_QWORD *)this + 5);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 40LL))(v5, &string);
    if ( v4 >= 0 )
    {
      memset(&v10, 0, sizeof(v10));
      v4 = (*(__int64 (__fastcall **)(HSTRING, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)string + 40LL))(
             string,
             &PKEY_AppUserModel_ID,
             &v10);
      if ( v4 >= 0 && v10.vt == 31 )
      {
        *a2 = v10.puiVal;
        memset(&v10, 0, sizeof(v10));
      }
      else
      {
        v4 = -2147023728;
      }
      CComPropVariant::~CComPropVariant(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  else if ( *((_QWORD *)this + 4) )
  {
    v6 = *((_QWORD *)this + 5);
    if ( v6 )
    {
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 104LL))(v6, &string);
      if ( v4 >= 0 )
      {
        if ( WindowsIsStringEmpty(string) )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 4) + 32LL))(
                 *((_QWORD *)this + 4),
                 a2);
        }
        else
        {
          memset(&v10, 0, sizeof(v10));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v10,
                 (__int64)StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
          if ( v4 >= 0 )
          {
            v8 = *(unsigned __int16 **)&v10.vt;
            memset(&v10, 0, sizeof(v10));
            *a2 = v8;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        }
      }
      if ( string )
        WindowsDeleteString(string);
    }
  }
  return (unsigned int)v4;
}
