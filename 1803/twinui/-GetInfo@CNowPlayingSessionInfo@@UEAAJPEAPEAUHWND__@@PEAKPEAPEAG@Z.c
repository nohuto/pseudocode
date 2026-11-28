/*
 * XREFs of ?GetInfo@CNowPlayingSessionInfo@@UEAAJPEAPEAUHWND__@@PEAKPEAPEAG@Z @ 0x18039B210
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CNowPlayingSessionInfo::GetInfo(
        CNowPlayingSessionInfo *this,
        HWND *a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( a2 )
    *a2 = (HWND)*((_QWORD *)this + 9);
  if ( a3 )
    *a3 = *((_DWORD *)this + 20);
  if ( a4 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           (__int64 *)this + 6,
                           a4,
                           (__int64)a3,
                           (__int64)a4);
  return v4;
}
