/*
 * XREFs of ?_ApplyCustomCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180068ABC
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180068A3C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplyCustomCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  const BYTE *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // edi
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v10; // [rsp+58h] [rbp-9h]
  __int64 v11; // [rsp+60h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v13[2]; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v13[1] = -2LL;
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
    *(_WORD *)((char *)&v10 + 1) = *(_WORD *)&Data;
    HIBYTE(v10) = *(&Data + 2);
  }
  v5 = (unsigned int)(32 * dword_180392EF0 - 32) >> 1;
  v11 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Accessibility.Experience.CustomCursor",
         0x36u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v11 = 0LL;
  v6 = RoActivateInstance(string, v13);
  if ( v6 < 0
    || (*(_QWORD *)&GUID_30cbcad0_37ac_56b6_8c0b_74b54a8058a5.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
     || *(_QWORD *)GUID_30cbcad0_37ac_56b6_8c0b_74b54a8058a5.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      ? (v6 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v13[0])(
                v13[0],
                &GUID_30cbcad0_37ac_56b6_8c0b_74b54a8058a5,
                &v11),
         (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]),
         v7 = v11)
      : (v7 = v13[0], v11 = v13[0]),
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, v5 + 32, v10);
    qword_180392EE8 = (__int64)a2;
    v6 = 0;
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
