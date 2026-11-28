/*
 * XREFs of ??1BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18003D66C
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x180126390 (_dynamic_atexit_destructor_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_ba.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::~BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  char *v1; // rbx
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi

  v1 = (char *)xmmword_18067D490;
  if ( xmmword_18067D490 )
  {
    v2 = 0LL;
    if ( *(&xmmword_18067D490 + 1) )
    {
      v3 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1[v3 + 48]);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1[v3 + 8]);
        v1 = (char *)xmmword_18067D490;
        ++v2;
        v3 += 72LL;
      }
      while ( v2 < (unsigned __int64)*(&xmmword_18067D490 + 1) );
    }
    CoTaskMemFree(v1);
    xmmword_18067D490 = 0LL;
  }
  *(&xmmword_18067D490 + 1) = 0LL;
  qword_18067D4A8 = 0LL;
}
