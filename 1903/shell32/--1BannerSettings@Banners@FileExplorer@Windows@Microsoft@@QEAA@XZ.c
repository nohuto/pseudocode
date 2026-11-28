/*
 * XREFs of ??1BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180097608
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x180126E80 (_dynamic_atexit_destructor_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_ba.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::~BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  char *v1; // rbx
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi

  v1 = (char *)xmmword_18067D4A0;
  if ( xmmword_18067D4A0 )
  {
    v2 = 0LL;
    if ( *(&xmmword_18067D4A0 + 1) )
    {
      v3 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1[v3 + 48]);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1[v3 + 8]);
        v1 = (char *)xmmword_18067D4A0;
        ++v2;
        v3 += 72LL;
      }
      while ( v2 < (unsigned __int64)*(&xmmword_18067D4A0 + 1) );
    }
    CoTaskMemFree(v1);
    xmmword_18067D4A0 = 0LL;
  }
  *(&xmmword_18067D4A0 + 1) = 0LL;
  *((_QWORD *)&xmmword_18067D4B0 + 1) = 0LL;
}
