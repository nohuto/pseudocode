/*
 * XREFs of ??_EDesktopAppXActivator@@UEAAPEAXI@Z @ 0x180010F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1800104CC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
DesktopAppXActivator *__fastcall DesktopAppXActivator::`vector deleting destructor'(
        DesktopAppXActivator *this,
        char a2)
{
  unsigned int v4; // ecx

  *((_DWORD *)this + 21) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *((_QWORD *)this + 1) = &CWRLObjectWithGITSite::`vftable';
  v4 = *((_DWORD *)this + 8);
  if ( v4 )
  {
    GlobalInterfaceTable::Revoke(v4);
    *((_DWORD *)this + 8) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
