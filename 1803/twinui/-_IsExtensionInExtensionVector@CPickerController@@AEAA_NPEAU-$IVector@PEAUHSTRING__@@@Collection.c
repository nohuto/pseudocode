/*
 * XREFs of ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x1802B28E8
 * Callers:
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1802AE77C (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x1802B1D74 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003580C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CPickerController::_IsExtensionInExtensionVector(__int64 a1, __int64 a2, const WCHAR *a3)
{
  bool v4; // r14
  unsigned int v5; // esi
  HRESULT v6; // edi
  HSTRING v7; // rcx
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v9; // rax
  HSTRING v11; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-31h] BYREF
  HSTRING newString[2]; // [rsp+48h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v16[4]; // [rsp+78h] [rbp+7h] BYREF

  newString[1] = (HSTRING)-2LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a3);
  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v12) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v12 )
        break;
      v11 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v5, &v11);
      if ( v6 >= 0 )
      {
        if ( WindowsCreateStringReference(L"*.", 2u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v6 = WindowsTrimStringStart(v11, string, newString);
        if ( v6 >= 0 )
        {
          v7 = v11;
          v11 = newString[0];
          WindowsDeleteString(v7);
          StringRawBuffer = WindowsGetStringRawBuffer(v16[0], 0LL);
          v9 = WindowsGetStringRawBuffer(v11, 0LL);
          v4 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2;
        }
      }
      if ( v11 )
        WindowsDeleteString(v11);
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
