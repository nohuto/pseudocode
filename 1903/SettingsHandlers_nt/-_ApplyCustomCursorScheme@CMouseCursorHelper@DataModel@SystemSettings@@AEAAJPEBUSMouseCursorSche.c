/*
 * XREFs of ?_ApplyCustomCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18003BBD4
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800E1B5C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UICustomCursor@Experience@Accessibility@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICustomCursor@Experience@Accessibility@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180038EA8 (--$ActivateInstance@V-$ComPtr@UICustomCursor@Experience@Accessibility@Internal@Windows@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplyCustomCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  const BYTE *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // edi
  DWORD dwOptions; // [rsp+28h] [rbp-39h]
  unsigned int v10; // [rsp+58h] [rbp-9h]
  HKEY hKey; // [rsp+60h] [rbp-1h] BYREF
  __int64 v12[2]; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+78h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v12[1] = -2LL;
  hKey = 0LL;
  RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  v3 = (const BYTE *)*((_QWORD *)a2 + 2);
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&v3[2 * v4] );
  RegSetValueExW(hKey, 0LL, 0, 1u, v3, 2 * v4 + 2);
  RegCloseKey(hKey);
  v10 = -1;
  if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Black", -1, 1) == 2 )
  {
    *(_WORD *)((char *)&v10 + 1) = 0;
    HIBYTE(v10) = 0;
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Inverted", -1, 1) == 2 )
  {
    LOBYTE(v10) = 0;
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Custom", -1, 1) == 2 )
  {
    *(_WORD *)((char *)&v10 + 1) = *((_WORD *)&qword_180365B50 + 2);
    HIBYTE(v10) = *((_BYTE *)&qword_180365B50 + 6);
  }
  v5 = (32 * qword_180365B50 - 32) >> 1;
  v12[0] = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Accessibility.Experience.CustomCursor",
         0x36u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Accessibility::Experience::ICustomCursor>>(
         (__int64)string,
         v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12[0] + 48LL))(v12[0], v5 + 32, v10);
    qword_180365B48 = (__int64)a2;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A3,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v6,
      dwOptions);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return v7;
}
