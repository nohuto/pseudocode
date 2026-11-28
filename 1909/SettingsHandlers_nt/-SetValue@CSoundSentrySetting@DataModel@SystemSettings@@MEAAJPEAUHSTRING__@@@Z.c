/*
 * XREFs of ?SetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800DC130
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::SetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        SystemSettings::DataModel *a2)
{
  unsigned int v4; // edi
  SystemSettings::DataModel **v5; // r14
  unsigned __int16 **v6; // r8
  int ResourceStringById; // ebx
  const unsigned __int16 *v8; // r8
  HSTRING v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  v4 = 0;
  v5 = (SystemSettings::DataModel **)&off_180268510;
  while ( 1 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    v11 = -1LL;
    v12 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v5, (STRSAFE_LPWSTR *)&v10, v6);
    if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v10, v8) )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    ++v4;
    v5 += 2;
    if ( v4 >= 4 )
      goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
LABEL_7:
  if ( ResourceStringById < 0 || v4 >= 4 )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *((_DWORD *)this + 54) = v4;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return (unsigned int)ResourceStringById;
}
