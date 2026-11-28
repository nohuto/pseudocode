/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@K@Z @ 0x18009BFCC
 * Callers:
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x18009AE30 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     std::vector_unsigned_short_std::allocator_unsigned_short___::_Resize__lambda_5d91c21a7dab2480088f44d5291e9dfa___ @ 0x18008C510 (std--vector_unsigned_short_std--allocator_unsigned_short___--_Resize__lambda_5d91c21a7dab2480088.c)
 *     _lambda_a093b73089677a69c93b4a3e01d342d0_::operator() @ 0x18008FFAC (_lambda_a093b73089677a69c93b4a3e01d342d0_--operator().c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009C5F8 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ @ 0x180109F80 (-_Tidy@-$vector@GV-$allocator@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  _QWORD *v6; // rcx
  __int64 i; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int16 *v10; // r10
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rdi
  _QWORD *v13; // r14
  const unsigned __int16 *v14; // rax
  unsigned __int64 v15; // rdx
  STRSAFE_LPWSTR v16; // r10
  int v17; // eax
  unsigned int v18; // esi
  LSTATUS v19; // eax
  unsigned int v20; // edi
  DWORD cbData; // [rsp+28h] [rbp-F0h]
  unsigned int v22; // [rsp+38h] [rbp-E0h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-D8h] BYREF
  BYTE *lpData[2]; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-C0h]
  int v26; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-B0h] BYREF
  _OWORD v28[2]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int *v29; // [rsp+90h] [rbp-88h]
  char v30; // [rsp+98h] [rbp-80h]
  LPCWSTR lpValueName; // [rsp+A0h] [rbp-78h] BYREF
  HKEY v32; // [rsp+A8h] [rbp-70h] BYREF
  _QWORD v33[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-58h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-48h]
  unsigned int *v36; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v33[1] = -2LL;
  v32 = hKey;
  lpValueName = a3;
  v33[0] = &pwsz;
  v22 = 0;
  v6 = (_QWORD *)*a4;
  v26 = (__int64)(a4[1] - *a4) >> 5;
  *(_QWORD *)&v34 = &v32;
  *((_QWORD *)&v34 + 1) = v33;
  *(_QWORD *)&v35 = &lpValueName;
  *((_QWORD *)&v35 + 1) = &v26;
  v36 = &v22;
  v28[0] = v34;
  v28[1] = v35;
  v29 = &v22;
  v30 = 1;
  *(_QWORD *)&v35 = 0LL;
  *((_QWORD *)&v35 + 1) = 7LL;
  LOWORD(v34) = 0;
  if ( !hKey )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)&v34);
    v30 = 0;
    lambda_a093b73089677a69c93b4a3e01d342d0_::operator()((int **)v28);
    return 2147942487LL;
  }
  *(_OWORD *)lpData = 0LL;
  v25 = 0LL;
  if ( v6 == (_QWORD *)a4[1] )
  {
    std::vector_unsigned_short_std::allocator_unsigned_short___::_Resize__lambda_5d91c21a7dab2480088f44d5291e9dfa___(
      (__int64)lpData,
      2uLL);
    for ( i = 0LL; i < 4; i += 2LL )
      *(_WORD *)&lpData[0][i] = 0;
  }
  else
  {
    v9 = 1LL;
    while ( v6 != (_QWORD *)a4[1] )
    {
      v9 += v6[2] + 1LL;
      v6 += 4;
    }
    std::vector_unsigned_short_std::allocator_unsigned_short___::_Resize__lambda_5d91c21a7dab2480088f44d5291e9dfa___(
      (__int64)lpData,
      v9);
    v10 = (unsigned __int16 *)lpData[0];
    v11 = (lpData[1] - lpData[0]) >> 1;
    v12 = (_QWORD *)*a4;
    v13 = (_QWORD *)a4[1];
    while ( 1 )
    {
      v23 = v11;
      v27 = v10;
      if ( v12 == v13 )
        break;
      v14 = (const unsigned __int16 *)std::wstring::c_str(v12);
      v17 = StringCchCopyExW(v16, v15, v14, &v27, &v23, cbData);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v17);
        std::vector<unsigned short>::_Tidy(lpData);
        std::wstring::_Tidy_deallocate((__int64)&v34);
        v30 = 0;
        lambda_a093b73089677a69c93b4a3e01d342d0_::operator()((int **)v28);
        return v18;
      }
      if ( !v23 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)0x80004005LL);
        std::vector<unsigned short>::_Tidy(lpData);
        std::wstring::_Tidy_deallocate((__int64)&v34);
        v30 = 0;
        lambda_a093b73089677a69c93b4a3e01d342d0_::operator()((int **)v28);
        return 2147500037LL;
      }
      v11 = v23 - 1;
      v10 = v27 + 1;
      v12 += 4;
    }
    if ( v11 != 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80004005LL);
      std::vector<unsigned short>::_Tidy(lpData);
      std::wstring::_Tidy_deallocate((__int64)&v34);
      v30 = 0;
      lambda_a093b73089677a69c93b4a3e01d342d0_::operator()((int **)v28);
      return 2147500037LL;
    }
    *v10 = 0;
  }
  v19 = RegSetValueExW(hKey, lpValueName, 0, 7u, lpData[0], 2 * ((lpData[1] - lpData[0]) >> 1));
  v20 = v19;
  if ( v19 > 0 )
    v20 = (unsigned __int16)v19 | 0x80070000;
  v22 = v20;
  if ( (v20 & 0x80000000) == 0 )
  {
    std::vector<unsigned short>::_Tidy(lpData);
    std::wstring::_Tidy_deallocate((__int64)&v34);
    v30 = 0;
    lambda_a093b73089677a69c93b4a3e01d342d0_::operator()((int **)v28);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x204,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v20);
    std::vector<unsigned short>::_Tidy(lpData);
    std::wstring::_Tidy_deallocate((__int64)&v34);
    v30 = 0;
    lambda_a093b73089677a69c93b4a3e01d342d0_::operator()((int **)v28);
    return v20;
  }
}
