/*
 * XREFs of ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801E98E4
 * Callers:
 *     ?GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z @ 0x1801E9720 (-GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x1801EC4D0 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802A766C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x1800F5780 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___--_Initializ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800FFEE8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
        unsigned __int16 **a1,
        HINSTANCE a2,
        __int64 a3,
        ...)
{
  size_t *v4; // rdi
  int v5; // ebx
  unsigned __int16 v7; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v8[2]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v9[4]; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va, a3);
  v8[1] = (unsigned __int16 *)-2LL;
  v4 = 0LL;
  memset(v9, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(a2, a3, a3, (const unsigned __int16 **)v8, &v7) )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v9,
           v8[0],
           v7);
    v4 = (size_t *)v9[0];
  }
  if ( v5 >= 0 )
    v5 = Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___(
           a1,
           v4,
           va);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return (unsigned int)v5;
}
