/*
 * XREFs of ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009D140
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800622BC (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180068080 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800A95FC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::get_Description(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  WCHAR *v4; // rbx
  HRESULT String; // edi
  __int64 v6; // rcx
  int v7; // eax
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  UINT32 length[2]; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v11 = 0LL;
  if ( byte_180393828 )
  {
    *(_QWORD *)length = -1LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &xmmword_180393830,
           &sourceString);
    v4 = (WCHAR *)sourceString;
    String = v3;
LABEL_3:
    v6 = *(_QWORD *)length;
    goto LABEL_4;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)&sourceString,
         0LL);
  v4 = (WCHAR *)sourceString;
  String = v7;
  if ( v7 < 0 )
    goto LABEL_3;
  StringCchCopyNW((char *)sourceString, 1LL, (char *)&pszDefault, 0LL);
  v6 = 0LL;
LABEL_4:
  if ( String >= 0 )
  {
    if ( v6 == -1 )
    {
      if ( v4 )
      {
        do
          ++v6;
        while ( v4[v6] );
      }
      else
      {
        LODWORD(v6) = 0;
      }
    }
    String = WindowsCreateString(v4, v6, a2);
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)String;
}
