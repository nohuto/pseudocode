/*
 * XREFs of ?_CreatePager@CSFToolbar@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18049B2F0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 */

HWND __fastcall CSFToolbar::_CreatePager(CSFToolbar *this, HWND a2)
{
  HWND v2; // rbx
  HWND Window; // rax

  v2 = a2;
  if ( (*((_DWORD *)this + 92) & 0x8000) == 0 )
  {
    Window = SHFusionCreateWindowEx(0, L"SysPager", 0LL, 0x46010000u, 0, 0, 0, 0, a2, 0LL, g_hinst, 0LL);
    *((_QWORD *)this + 29) = Window;
    if ( Window )
      return Window;
  }
  return v2;
}
