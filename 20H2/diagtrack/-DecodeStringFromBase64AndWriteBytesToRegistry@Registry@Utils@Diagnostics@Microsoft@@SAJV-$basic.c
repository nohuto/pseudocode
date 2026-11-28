/*
 * XREFs of ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18017C574
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E52BC (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180061CF8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A05E8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800DEF30 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180146D7C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3)
{
  __int64 v5; // rbx
  const WCHAR *v6; // rdi
  const char *v8; // r9
  __int64 result; // rax
  BYTE *v10; // r9
  const char *v11; // r9
  unsigned int LastError; // ebx
  const char *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  DWORD pcbBinary[4]; // [rsp+40h] [rbp-98h] BYREF
  int v19[4]; // [rsp+50h] [rbp-88h] BYREF
  int v20[4]; // [rsp+60h] [rbp-78h] BYREF
  int v21[4]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v22; // [rsp+80h] [rbp-58h] BYREF
  BYTE *pbBinary[4]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  pcbBinary[0] = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(const WCHAR **)a1;
  if ( !CryptStringToBinaryW(*(LPCWSTR *)a1, v5, 1u, 0LL, pcbBinary, 0LL, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6FF,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             v8);
  try
  {
    std::string::string(pbBinary, pcbBinary[0] + 1, 0LL, (__int64)v8);
    v10 = (BYTE *)pbBinary;
    if ( pbBinary[3] >= (BYTE *)0x10 )
      v10 = pbBinary[0];
    if ( CryptStringToBinaryW(v6, v5, 1u, v10, pcbBinary, 0LL, 0LL) )
    {
      std::string::resize(pbBinary, pcbBinary[0]);
      *(_OWORD *)v19 = *(_OWORD *)gslp::container_to_bytes<std::string>(&v22, (__int64)pbBinary, v14);
      *(_OWORD *)v20 = *a3;
      *(_OWORD *)v21 = *a2;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v15, (__m128i *)v21, (__m128i *)v20, (__int64 *)v19, 0);
      v17 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x70E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v16);
      std::string::_Tidy_deallocate((char **)pbBinary);
      result = v17;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x70A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                    v11);
      std::string::_Tidy_deallocate((char **)pbBinary);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x710,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v13);
  }
  return result;
}
