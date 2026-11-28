/*
 * XREFs of ??0CContextMenuOnHMENU@@QAE@PAUHMENU__@@PAUHWND__@@@Z @ 0x69CB564A
 * Callers:
 *     ??0CDVBackgrndHMENU@@IAE@PAUHMENU__@@PAUHWND__@@PAVCDefView@@@Z @ 0x69C0679C (--0CDVBackgrndHMENU@@IAE@PAUHMENU__@@PAUHWND__@@PAVCDefView@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CContextMenuOnHMENU *__thiscall CContextMenuOnHMENU::CContextMenuOnHMENU(CContextMenuOnHMENU *this, HMENU a2, HWND a3)
{
  size_t v5; // [esp-4h] [ebp-8h]

  IDispatch::IDispatch((IDispatch *)this);
  *((_DWORD *)this + 2) = a2;
  LODWORD(v5) = 800;
  *((_DWORD *)this + 3) = a3;
  *(_DWORD *)this = &CContextMenuOnHMENU::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 205) = 0;
  memset((char *)this + 20, 0, v5);
  return this;
}
