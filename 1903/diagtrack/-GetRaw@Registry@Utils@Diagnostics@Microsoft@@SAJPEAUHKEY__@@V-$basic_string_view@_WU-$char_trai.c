/*
 * XREFs of ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x18012523C
 * Callers:
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124984 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003B48C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005F194 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x180093528 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetRaw(
        HKEY hkey,
        _OWORD *a2,
        const void **a3,
        __int64 a4,
        _QWORD *a5,
        DWORD *a6)
{
  __int64 v8; // rax
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx
  int ValueW; // ebx
  unsigned int v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  DWORD pcbData; // [rsp+40h] [rbp-A8h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-A4h] BYREF
  PVOID pvData[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-90h]
  __int64 v20; // [rsp+60h] [rbp-88h]
  LPCWSTR lpSubKey[5]; // [rsp+68h] [rbp-80h] BYREF
  _OWORD v22[2]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v20 = -2LL;
  pcbData = 256;
  v22[0] = *a2;
  try
  {
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (const void **)v22);
    *(_OWORD *)pvData = 0LL;
    v19 = 0LL;
    v13 = 0;
    do
    {
      std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
        (__int64)pvData,
        pcbData);
      v8 = std::wstring::wstring((__int64)v22, a3);
      v9 = (const WCHAR *)v8;
      if ( *(_QWORD *)(v8 + 24) >= 8uLL )
        v9 = *(const WCHAR **)v8;
      v10 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v10 = lpSubKey[0];
      ValueW = RegGetValueW(hkey, v10, v9, 0xFFFFu, &pdwType, pvData[0], &pcbData);
      std::wstring::_Tidy_deallocate((__int64)v22);
      if ( ValueW != 234 )
        break;
      v12 = v13++;
    }
    while ( v12 < 3 );
    if ( ValueW )
    {
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
      std::vector<unsigned char>::_Tidy((__int64)pvData);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      result = (unsigned int)ValueW;
    }
    else
    {
      std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
        (__int64)pvData,
        pcbData);
      *a6 = pdwType;
      std::vector<enum gsl::byte>::operator=(a5, pvData);
      std::vector<unsigned char>::_Tidy((__int64)pvData);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v14);
  }
  return result;
}
