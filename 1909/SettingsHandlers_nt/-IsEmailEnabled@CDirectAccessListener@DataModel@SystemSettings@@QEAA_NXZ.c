/*
 * XREFs of ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x18010B9AC
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FEDF0 (-get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x18010BE18 (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 */

bool __fastcall SystemSettings::DataModel::CDirectAccessListener::IsEmailEnabled(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int v1; // eax
  _QWORD *v3; // rdi

  v1 = *((_DWORD *)this + 64);
  if ( !v1 )
  {
    v3 = (_QWORD *)((char *)this + 264);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
    if ( (!*((_BYTE *)this + 168)
       || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3),
           v3[1] = -1LL,
           v3[2] = -1LL,
           (int)SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(this, 2LL, v3) >= 0))
      && *v3
      && *(_WORD *)*v3 )
    {
      *((_DWORD *)this + 64) = 2;
      v1 = 2;
    }
    else
    {
      v1 = 1;
      *((_DWORD *)this + 64) = 1;
    }
  }
  return v1 == 2;
}
