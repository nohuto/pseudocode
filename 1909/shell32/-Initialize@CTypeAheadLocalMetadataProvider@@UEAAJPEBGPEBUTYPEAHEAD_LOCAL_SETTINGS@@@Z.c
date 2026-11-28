/*
 * XREFs of ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804DA270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804F76B8 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Initialize(
        CTypeAheadLocalMetadataProvider *this,
        const unsigned __int16 *a2,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a3)
{
  __int64 result; // rax

  if ( !a2 )
    a2 = &pszStart;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 64,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return CTypeAheadLocalSettings::Init((CTypeAheadLocalMetadataProvider *)((char *)this + 16), a3);
  return result;
}
