/*
 * XREFs of ?Destroy@BadgeWindow@@UEAAXXZ @ 0x1801E0C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall BadgeWindow::Destroy(BadgeWindow *this)
{
  HWND v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  v2 = (HWND)*((_QWORD *)this + 3);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
}
