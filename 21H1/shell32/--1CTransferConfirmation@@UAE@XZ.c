/*
 * XREFs of ??1CTransferConfirmation@@UAE@XZ @ 0x69BD111C
 * Callers:
 *     ??_GCTransferConfirmation@@UAEPAXI@Z @ 0x69BD14A0 (--_GCTransferConfirmation@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD43CE (-_FreeDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 */

void __thiscall CTransferConfirmation::~CTransferConfirmation(CTransferConfirmation *this)
{
  void (__stdcall *v2)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  int v3; // [esp+Ch] [ebp-14h] BYREF
  int v4; // [esp+1Ch] [ebp-4h]

  *(_DWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_DWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 62);
  CTransferConfirmation::_FreeDialogSettings(this);
  if ( *((_DWORD *)this + 65) )
  {
    v3 = *((_DWORD *)this + 65);
    v2 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  `eh vector destructor iterator'(
    (char *)this + 196,
    0x18u,
    2u,
    (void (__thiscall *)(void *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  v4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 172);
  v4 = 1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this + 160);
  v4 = 2;
  LocalFree(*((HLOCAL *)this + 39));
  v4 = 3;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this + 144);
  *(_DWORD *)this = &CAConfirmCommonDlg::`vftable';
}
