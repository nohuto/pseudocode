/*
 * XREFs of ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z @ 0x1802E25A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EAC (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=7
GlobalRudeWindowNotifications *__fastcall GlobalRudeWindowNotifications::`vector deleting destructor'(
        GlobalRudeWindowNotifications *this,
        char a2)
{
  void *v4; // rcx
  unsigned __int64 v5; // rsi

  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 9) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 10) );
      v4 = (void *)*((_QWORD *)this + 9);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
