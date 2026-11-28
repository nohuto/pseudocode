/*
 * XREFs of ?NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ @ 0x1800C2348
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18007F9C8 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800C2270 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801515D8 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForPenClick(CApplicationPreLaunch *this)
{
  LSTATUS DWORD; // ebx
  __int64 v2; // rbx
  unsigned int v3; // r8d
  __int64 v4; // rax
  __int64 v5; // rbx
  const WCHAR *v6; // rbx
  __int64 v7; // rbx
  char *StringRawBuffer; // rax
  CApplicationPreLaunch *v9; // rcx
  const WCHAR *v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]

  v11 = (const WCHAR *)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard";
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
            (const WCHAR *)L"Override",
            &v15);
  if ( DWORD >= 0 && v15 == 9 )
  {
    v17 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.Application",
      0x2Du,
      0x2Cu);
    DWORD = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
              v19,
              &v17);
    if ( DWORD >= 0 )
    {
      v12 = 0LL;
      v2 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v11, v3);
      DWORD = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 128LL))(
                v2,
                *(_QWORD *)(v4 + 24),
                &v12);
      if ( DWORD >= 0 )
      {
        DWORD = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v16);
        if ( DWORD >= 0 && v16 == 1 )
        {
          v11 = 0LL;
          v5 = v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          DWORD = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &v11);
          if ( DWORD >= 0 )
          {
            v14 = 0LL;
            v6 = v11;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            DWORD = (*(__int64 (__fastcall **)(const WCHAR *, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, &v14);
            if ( DWORD >= 0 )
            {
              string = 0LL;
              v7 = v14;
              WindowsDeleteString(0LL);
              string = 0LL;
              DWORD = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 176LL))(v7, &string);
              if ( DWORD >= 0 )
              {
                StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
                CApplicationPreLaunch::NotifyDefaultApp(
                  v9,
                  (char *)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
                  StringRawBuffer,
                  0);
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  return (unsigned int)DWORD;
}
