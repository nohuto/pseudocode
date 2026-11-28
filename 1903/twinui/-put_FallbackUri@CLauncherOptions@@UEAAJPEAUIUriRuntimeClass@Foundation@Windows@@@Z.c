/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180166630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18010FD88 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801479CC (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x18014F914 (--$-0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x180165388 (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        Windows::Foundation::IUriRuntimeClass *value)
{
  int Lpcwstr; // ebx
  CLauncherOptions *v5; // rcx
  CLauncherOptions *v6; // rcx
  CLauncherOptions *v7; // rcx
  const wchar_t *v8; // rdx
  _QWORD *v9; // rax
  Windows::Foundation::IUriRuntimeClass *ptr; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+20h] [rbp-48h] BYREF
  Windows::Internal::String strScheme; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]
  Windows::Internal::StringReference v15; // [rsp+38h] [rbp-30h] BYREF

  v14 = -2LL;
  Lpcwstr = 0;
  if ( !value )
    goto LABEL_11;
  strScheme._hstring = 0LL;
  Lpcwstr = value->get_SchemeName(value, (HSTRING__ **)&strScheme);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&strScheme, (const wchar_t **)&lock);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v5, (const wchar_t *)lock.sync_, L"http")
      && !CLauncherOptions::_StringEquals(v6, (const wchar_t *)lock.sync_, L"https")
      && !CLauncherOptions::_StringEquals(v7, (const wchar_t *)lock.sync_, L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      Windows::Internal::StringReference::StringReference(&v15, (const wchar_t (*)[73])v8);
      RoOriginateError(2147942487LL, *v9);
    }
  }
  if ( strScheme._hstring )
    WindowsDeleteString(strScheme._hstring);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&this->m_lock, &lock);
    ptr = this->_spFallbackUri.ptr_;
    if ( ptr != value )
    {
      if ( value )
      {
        value->AddRef(value);
        ptr = this->_spFallbackUri.ptr_;
      }
      strScheme._hstring = (HSTRING__ *)ptr;
      this->_spFallbackUri.ptr_ = value;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&strScheme);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&lock);
  }
  return (unsigned int)Lpcwstr;
}
