/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800F0FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180095A8C (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180095AD4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800E3760 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x1800EFBEC (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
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
  HSTRING v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v10[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  v10[1] = (unsigned __int16 *)-2LL;
  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_13;
  v9 = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
              a2,
              &v9);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&v9, (PCWSTR *)v10);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v5, (const WCHAR *)v10[0], L"http")
      && !CLauncherOptions::_StringEquals(v6, (const WCHAR *)v10[0], L"https")
      && !CLauncherOptions::_StringEquals(v7, (const WCHAR *)v10[0], L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      if ( WindowsCreateStringReference(
             L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
             0x48u,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      RoOriginateError(2147942487LL, string);
    }
  }
  if ( v9 )
    WindowsDeleteString(v9);
  if ( Lpcwstr >= 0 )
  {
LABEL_13:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 19, (RTL_SRWLOCK **)v10);
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 25) != a2 )
    {
      v9 = (HSTRING)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
      v9 = (HSTRING)*((_QWORD *)this + 25);
      *((_QWORD *)this + 25) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)v10);
  }
  return (unsigned int)Lpcwstr;
}
