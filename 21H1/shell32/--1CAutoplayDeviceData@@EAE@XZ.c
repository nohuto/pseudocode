/*
 * XREFs of ??1CAutoplayDeviceData@@EAE@XZ @ 0x69C0EA08
 * Callers:
 *     ??_ECAutoplayDeviceData@@EAEPAXI@Z @ 0x69AC9FF0 (--_ECAutoplayDeviceData@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoplayDeviceData::~CAutoplayDeviceData(CAutoplayDeviceData *this)
{
  void *v2; // ecx

  *(_DWORD *)this = &CAutoplayDeviceData::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 133);
  v2 = (void *)*((_DWORD *)this + 132);
  if ( v2 != (void *)-1 )
  {
    RevokeFromGIT(v2);
    *((_DWORD *)this + 132) = -1;
  }
}
