/*
 * XREFs of ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18008BD68
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180091E24 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800586A4 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18005890C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180069190 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180080554 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  const char *v7; // r9
  __int64 result; // rax
  BYTE *v9; // r9
  const char *v10; // r9
  unsigned int LastError; // ebx
  const char *v12; // r9
  BYTE **v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  DWORD pcbBinary; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18; // [rsp+48h] [rbp-90h]
  __int128 v19; // [rsp+50h] [rbp-88h] BYREF
  __m128i v20; // [rsp+60h] [rbp-78h] BYREF
  __m128i v21; // [rsp+70h] [rbp-68h] BYREF
  __int64 v22; // [rsp+80h] [rbp-58h] BYREF
  BYTE *pbBinary[2]; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp-38h]
  unsigned __int64 v25; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v18 = -2LL;
  pcbBinary = 0;
  if ( !CryptStringToBinaryW(*(LPCWSTR *)a1, *(_DWORD *)(a1 + 8), 1u, 0LL, &pcbBinary, 0LL, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5D2,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             v7);
  try
  {
    std::string::string(pbBinary, pcbBinary + 1, 0LL);
    v9 = (BYTE *)pbBinary;
    if ( v25 >= 0x10 )
      v9 = pbBinary[0];
    if ( CryptStringToBinaryW(*(LPCWSTR *)a1, *(_DWORD *)(a1 + 8), 1u, v9, &pcbBinary, 0LL, 0LL) )
    {
      if ( pcbBinary > v24 )
      {
        std::string::append((void **)pbBinary, pcbBinary - v24, 0LL);
      }
      else
      {
        v24 = pcbBinary;
        v13 = pbBinary;
        if ( v25 >= 0x10 )
          v13 = (BYTE **)pbBinary[0];
        *((_BYTE *)v13 + pcbBinary) = 0;
      }
      v19 = *(_OWORD *)gslp::container_to_bytes<std::string>(&v22, pbBinary);
      v20 = *a3;
      v21 = *a2;
      v15 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v14, &v21, &v20, (__int64 *)&v19);
      v16 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5E1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v15);
      std::string::_Tidy_deallocate((__int64)pbBinary);
      result = v16;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x5DD,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                    v10);
      std::string::_Tidy_deallocate((__int64)pbBinary);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5E3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v12);
  }
  return result;
}
