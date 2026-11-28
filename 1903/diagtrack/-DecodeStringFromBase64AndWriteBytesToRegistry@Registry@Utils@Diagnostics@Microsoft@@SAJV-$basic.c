/*
 * XREFs of ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180075500
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007C9F4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180055824 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18005A610 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800683A4 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18006BAF0 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3)
{
  DWORD v5; // edi
  const WCHAR *v6; // rbx
  const char *v8; // r9
  __int64 result; // rax
  BYTE *v10; // r9
  const char *v11; // r9
  unsigned int LastError; // ebx
  const char *v13; // r9
  BYTE **v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  DWORD pcbBinary; // [rsp+40h] [rbp-98h] BYREF
  __int64 v19; // [rsp+48h] [rbp-90h]
  int v20[4]; // [rsp+50h] [rbp-88h] BYREF
  int v21[4]; // [rsp+60h] [rbp-78h] BYREF
  int v22[4]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v23; // [rsp+80h] [rbp-58h] BYREF
  BYTE *pbBinary[2]; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+A0h] [rbp-38h]
  unsigned __int64 v26; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v19 = -2LL;
  pcbBinary = 0;
  v5 = *(_DWORD *)(a1 + 8);
  v6 = *(const WCHAR **)a1;
  if ( !CryptStringToBinaryW(*(LPCWSTR *)a1, v5, 1u, 0LL, &pcbBinary, 0LL, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6F3,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             v8);
  try
  {
    std::string::string(pbBinary, pcbBinary + 1, 0LL);
    v10 = (BYTE *)pbBinary;
    if ( v26 >= 0x10 )
      v10 = pbBinary[0];
    if ( CryptStringToBinaryW(v6, v5, 1u, v10, &pcbBinary, 0LL, 0LL) )
    {
      if ( pcbBinary > v25 )
      {
        std::string::append((void **)pbBinary, pcbBinary - v25, 0LL);
      }
      else
      {
        v14 = pbBinary;
        if ( v26 >= 0x10 )
          v14 = (BYTE **)pbBinary[0];
        v25 = pcbBinary;
        *((_BYTE *)v14 + pcbBinary) = 0;
      }
      *(_OWORD *)v20 = *(_OWORD *)gslp::container_to_bytes<std::string>(&v23, (__int64)pbBinary);
      *(_OWORD *)v21 = *a3;
      *(_OWORD *)v22 = *a2;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v15, (__int64)v22, (const void **)v21, (__int64 *)v20, 0);
      v17 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x702,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v16);
      std::string::_Tidy_deallocate((__int64)pbBinary);
      result = v17;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x6FE,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                    v11);
      std::string::_Tidy_deallocate((__int64)pbBinary);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x704,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v13);
  }
  return result;
}
