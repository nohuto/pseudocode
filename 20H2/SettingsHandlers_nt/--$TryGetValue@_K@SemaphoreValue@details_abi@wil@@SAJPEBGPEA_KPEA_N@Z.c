/*
 * XREFs of ??$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z @ 0x18000FDF0
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18000F7C0 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180035184 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E33C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000E3D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18000E6C4 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValue<unsigned __int64>(unsigned __int16 *a1, __int64 *a2)
{
  __int64 v3; // r14
  wil::details *v4; // rax
  wil::details *v5; // rbx
  const char *v6; // r9
  int LastError; // esi
  int ValueFromSemaphore; // eax
  void *v9; // rdx
  wil::details *v10; // rax
  const char *v11; // r9
  wil::details *v12; // rdi
  int v13; // eax
  void *v14; // rdx
  void *v15; // rdx
  void *v16; // rdx
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  v3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  StringCchCatW((unsigned __int16 *)Name, 0x104uLL, L"_p0");
  v4 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v5 = v4;
  if ( v4 )
  {
    v19[0] = 0;
    v18 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v4, v19);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      StringCchCatW((unsigned __int16 *)Name, 0x104uLL, L"h");
      v10 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v12 = v10;
      if ( v10 )
      {
        v13 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, &v18);
        LastError = v13;
        if ( v13 >= 0 )
        {
          wil::details::CloseHandle(v12, v14);
          v3 = ((__int64)v18 << 31) | v19[0];
          wil::details::CloseHandle(v5, v16);
          LastError = 0;
          goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, (__int64)"wil", (const char *)(unsigned int)v13);
        wil::details::CloseHandle(v12, v15);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (__int64)"wil", v11);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (__int64)"wil",
        (const char *)(unsigned int)ValueFromSemaphore);
    }
    wil::details::CloseHandle(v5, v9);
    goto LABEL_12;
  }
  if ( GetLastError() == 2 )
    goto LABEL_14;
  LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (__int64)"wil", v6);
LABEL_12:
  if ( LastError < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x62, (__int64)"wil", (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
LABEL_14:
  *a2 = v3;
  return 0LL;
}
