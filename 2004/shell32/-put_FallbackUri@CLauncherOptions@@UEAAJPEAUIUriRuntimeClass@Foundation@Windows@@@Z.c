/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802A3220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801B8858 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180225EC8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x18029B650 (--$-0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18029D480 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x1802A2DC0 (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  unsigned __int16 *v11; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v12; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  string = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
              a2,
              &string);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (const unsigned __int16 **)&v11);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v5, v11, L"http")
      && !CLauncherOptions::_StringEquals(v6, v11, L"https")
      && !CLauncherOptions::_StringEquals(v7, v11, L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      v9 = Windows::Internal::StringReference::StringReference(&v12, (const unsigned __int16 (*)[73])v8);
      RoOriginateError(2147942487LL, *v9);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 26, (RTL_SRWLOCK **)&v11);
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 32) != a2 )
    {
      string = (HSTRING)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
      string = (HSTRING)*((_QWORD *)this + 32);
      *((_QWORD *)this + 32) = a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)&v11);
  }
  return (unsigned int)Lpcwstr;
}
