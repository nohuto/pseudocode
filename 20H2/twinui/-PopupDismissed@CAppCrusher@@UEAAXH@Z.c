/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x18012E110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rcx
  __int64 *v4; // rbx

  v1 = (__int64 *)((char *)this + 248);
  v3 = (IUnknown *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    v4 = (__int64 *)((char *)this + 216);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 2) = 10;
    *((_DWORD *)v4 + 3) = 11;
    *((_BYTE *)v4 + 24) = 0;
  }
}
