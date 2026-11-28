/*
 * XREFs of ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x180124AC8
 * Callers:
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124614 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800701C0 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x1800A6898 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetRaw(
        HKEY hkey,
        _OWORD *a2,
        __m128i *a3,
        __int64 a4,
        _QWORD *a5,
        DWORD *a6)
{
  __m128i v8; // xmm1
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx
  int ValueW; // ebx
  unsigned int v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  DWORD pcbData; // [rsp+40h] [rbp-B8h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-B4h] BYREF
  PVOID pvData[2]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A0h]
  __int64 v20; // [rsp+60h] [rbp-98h]
  LPCWSTR lpValue[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-78h]
  unsigned __int64 v23; // [rsp+88h] [rbp-70h]
  LPCWSTR lpSubKey[4]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v20 = -2LL;
  pcbData = 256;
  *(_OWORD *)lpValue = *a2;
  try
  {
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName((char *)lpSubKey, (__m128i *)lpValue);
    *(_OWORD *)pvData = 0LL;
    v19 = 0LL;
    v13 = 0;
    do
    {
      std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
        (__int64)pvData,
        pcbData);
      v8 = *a3;
      v22 = 0LL;
      v23 = 7LL;
      LOWORD(lpValue[0]) = 0;
      std::wstring::assign((char *)lpValue, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
      v9 = (const WCHAR *)lpValue;
      if ( v23 >= 8 )
        v9 = lpValue[0];
      v10 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v10 = lpSubKey[0];
      ValueW = RegGetValueW(hkey, v10, v9, 0xFFFFu, &pdwType, pvData[0], &pcbData);
      std::wstring::_Tidy_deallocate((__int64)lpValue);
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
                           (void *)0x1A1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v14);
  }
  return result;
}
