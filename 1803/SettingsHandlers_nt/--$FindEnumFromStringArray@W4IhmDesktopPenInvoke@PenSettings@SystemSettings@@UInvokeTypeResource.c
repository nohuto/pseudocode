/*
 * XREFs of ??$FindEnumFromStringArray@W4IhmDesktopPenInvoke@PenSettings@SystemSettings@@UInvokeTypeResourceMapping_@23@@PenSettings@SystemSettings@@YA?AW4IhmDesktopPenInvoke@01@PEAUHSTRING__@@PEBUInvokeTypeResourceMapping_@01@I@Z @ 0x18005A6CC
 * Callers:
 *     ?SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005AD00 (-SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAUIPrope.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::FindEnumFromStringArray<enum SystemSettings::PenSettings::IhmDesktopPenInvoke,SystemSettings::PenSettings::InvokeTypeResourceMapping_>(
        SystemSettings::DataModel *this)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel **i; // rdi
  unsigned __int16 **v4; // r8
  const unsigned __int16 *v5; // r8
  unsigned int v7; // ebx
  HSTRING v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  v2 = 0;
  for ( i = (SystemSettings::DataModel **)&off_180459FB8; ; i += 2 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(*i, (const unsigned __int16 *)&v8, v4) >= 0
      && SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)v8, v5) )
    {
      break;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
    if ( ++v2 >= 2 )
      return 0xFFFFFFFFLL;
  }
  v7 = *((_DWORD *)&unk_180459FB0 + 4 * v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  return v7;
}
