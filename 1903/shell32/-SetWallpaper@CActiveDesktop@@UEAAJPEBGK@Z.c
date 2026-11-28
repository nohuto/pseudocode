/*
 * XREFs of ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x18049B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1804C0F98 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

__int64 __fastcall CActiveDesktop::SetWallpaper(CActiveDesktop *this, char *a2, int a3)
{
  int v6; // ebx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v6 = -2147024809;
  if ( (*((_DWORD *)this + 281) || SHRestricted(REST_NOCHANGINGWALLPAPER)) && (a3 & 0x4000000) == 0 )
  {
    return 1;
  }
  else if ( a2 )
  {
    v6 = StringCchCopyW((char *)v8, 260LL, a2);
    if ( v6 >= 0 )
    {
      v6 = PathExpandEnvStringsWrap(v8, 0x104u);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW((char *)this + 44, 260LL, (char *)v8);
        *((_DWORD *)this + 277) = 1;
      }
    }
  }
  return (unsigned int)v6;
}
