/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18026E570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180019E90 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180197C4C (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x180266E3C (--$-0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180268970 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180269A48 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x18026E0DC (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

__int64 __fastcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // ebx
  __int64 v5; // rax
  CLauncherOptions *v6; // rcx
  CLauncherOptions *v7; // rcx
  CLauncherOptions *v8; // rcx
  const unsigned __int16 *v9; // rdx
  HSTRING *v10; // rax
  unsigned __int16 *v12; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  v5 = *(_QWORD *)a2;
  string = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(v5 + 136))(
              a2,
              &string);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (const unsigned __int16 **)&v12);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v6, v12, L"http")
      && !CLauncherOptions::_StringEquals(v7, v12, L"https")
      && !CLauncherOptions::_StringEquals(v8, v12, L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      v10 = Windows::Internal::StringReference::StringReference(&v13, (const unsigned __int16 (*)[73])v9);
      RoOriginateError(2147942487LL, *v10);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 23, (RTL_SRWLOCK **)&v12);
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 29) != a2 )
    {
      string = (HSTRING)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
      string = (HSTRING)*((_QWORD *)this + 29);
      *((_QWORD *)this + 29) = a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)&v12);
  }
  return (unsigned int)Lpcwstr;
}
