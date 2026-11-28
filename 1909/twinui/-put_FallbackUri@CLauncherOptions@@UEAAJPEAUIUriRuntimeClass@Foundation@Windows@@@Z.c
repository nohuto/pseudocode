/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180165B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18004B8C4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180110E88 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x180150704 (--$-0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x180164858 (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLauncherOptions::put_FallbackUri(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // ebx
  CLauncherOptions *v5; // rcx
  CLauncherOptions *v6; // rcx
  CLauncherOptions *v7; // rcx
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // rax
  struct Windows::Foundation::IUriRuntimeClass *Ptr; // rax
  unsigned __int16 *v12; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-30h] BYREF

  string[1] = (HSTRING)-2LL;
  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  string[0] = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
              a2,
              string);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(string, (PCWSTR *)&v12);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v5, (const WCHAR *)v12, (const WCHAR *)L"http")
      && !CLauncherOptions::_StringEquals(v6, (const WCHAR *)v12, L"https")
      && !CLauncherOptions::_StringEquals(v7, (const WCHAR *)v12, L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      v9 = Windows::Internal::StringReference::StringReference(&v14, (const unsigned __int16 (*)[73])v8);
      RoOriginateError(2147942487LL, *v9);
    }
  }
  if ( string[0] )
    WindowsDeleteString(string[0]);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 26, (RTL_SRWLOCK **)&v12);
    Ptr = (struct Windows::Foundation::IUriRuntimeClass *)this[32].Ptr;
    if ( Ptr != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)a2 + 8LL))(a2);
        Ptr = (struct Windows::Foundation::IUriRuntimeClass *)this[32].Ptr;
      }
      string[0] = (HSTRING)Ptr;
      this[32].Ptr = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)string);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)&v12);
  }
  return (unsigned int)Lpcwstr;
}
