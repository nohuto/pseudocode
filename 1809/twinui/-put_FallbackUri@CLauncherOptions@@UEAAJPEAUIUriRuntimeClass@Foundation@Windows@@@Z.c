/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18014B230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EE7B8 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801273B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x18012F094 (--$-0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18013C228 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x180149C30 (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // ebx
  CLauncherOptions *v5; // rcx
  CLauncherOptions *v6; // rcx
  CLauncherOptions *v7; // rcx
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // rax
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v12[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v13; // [rsp+38h] [rbp-28h] BYREF

  v12[1] = (unsigned __int16 *)-2LL;
  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  string = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
              a2,
              &string);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (PCWSTR *)v12);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v5, (const WCHAR *)v12[0], (const WCHAR *)L"http")
      && !CLauncherOptions::_StringEquals(v6, (const WCHAR *)v12[0], L"https")
      && !CLauncherOptions::_StringEquals(v7, (const WCHAR *)v12[0], L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      v9 = Windows::Internal::StringReference::StringReference(&v13, (const unsigned __int16 (*)[73])v8);
      RoOriginateError(2147942487LL, *v9);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 23, (RTL_SRWLOCK **)v12);
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 29) != a2 )
    {
      string = (HSTRING)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&string);
      string = (HSTRING)*((_QWORD *)this + 29);
      *((_QWORD *)this + 29) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)v12);
  }
  return (unsigned int)Lpcwstr;
}
