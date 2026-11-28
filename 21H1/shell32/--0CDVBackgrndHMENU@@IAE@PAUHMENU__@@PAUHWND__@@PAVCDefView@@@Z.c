/*
 * XREFs of ??0CDVBackgrndHMENU@@IAE@PAUHMENU__@@PAUHWND__@@PAVCDefView@@@Z @ 0x69C0679C
 * Callers:
 *     ?Create_CDVBackgroundHMENU@@YGJPAUHMENU__@@PAUHWND__@@PAVCDefView@@ABU_GUID@@PAPAX@Z @ 0x69C06844 (-Create_CDVBackgroundHMENU@@YGJPAUHMENU__@@PAUHWND__@@PAVCDefView@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CContextMenuOnHMENU@@QAE@PAUHMENU__@@PAUHWND__@@@Z @ 0x69CB564A (--0CContextMenuOnHMENU@@QAE@PAUHMENU__@@PAUHWND__@@@Z.c)
 */

CDVBackgrndHMENU *__thiscall CDVBackgrndHMENU::CDVBackgrndHMENU(
        CDVBackgrndHMENU *this,
        HMENU a2,
        HWND a3,
        struct CDefView *a4)
{
  CContextMenuOnHMENU::CContextMenuOnHMENU(this, a2, a3);
  *(_DWORD *)this = &CDVBackgrndHMENU::`vftable';
  *((_DWORD *)this + 206) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 64);
  return this;
}
