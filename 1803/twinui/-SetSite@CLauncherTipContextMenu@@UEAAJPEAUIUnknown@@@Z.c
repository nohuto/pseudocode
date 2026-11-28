/*
 * XREFs of ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180228160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::SetSite(CLauncherTipContextMenu *this, struct IUnknown *a2)
{
  __int64 *v2; // r14
  char v5; // bp
  __int64 *v6; // rsi
  HMENU v7; // rcx
  HMENU v8; // rcx
  HWND v9; // rcx
  LANGID ThreadUILanguage; // ax

  v2 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || !a2 )
  {
    v5 = 0;
    if ( *v2 && !a2 )
    {
      v6 = (__int64 *)((char *)this + 128);
      if ( *((_QWORD *)this + 16) )
      {
        *((_BYTE *)this + 314) = 1;
        (*(void (__fastcall **)(__int64, GUID *, __int64, _QWORD))(*(_QWORD *)*v6 + 32LL))(*v6, &GUID_NULL, -1LL, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
      }
      v7 = (HMENU)*((_QWORD *)this + 40);
      if ( v7 )
      {
        DestroyMenu(v7);
        *((_QWORD *)this + 40) = 0LL;
      }
      v8 = (HMENU)*((_QWORD *)this + 41);
      if ( v8 )
      {
        DestroyMenu(v8);
        *((_QWORD *)this + 41) = 0LL;
      }
      v9 = (HWND)*((_QWORD *)this + 15);
      if ( v9 )
      {
        DestroyWindow(v9);
        *((_QWORD *)this + 15) = 0LL;
      }
    }
  }
  else
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
  if ( v5 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 336) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  }
  return 0LL;
}
