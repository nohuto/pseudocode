/*
 * XREFs of _lambda_c9a076183ada6c0fd99126246970d6bd_::operator() @ 0x180086D5C
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Shell@Internal@Windows@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180086C20 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Shell@Internal@Windows@@EEAA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TryGetDWORD@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAK@Z @ 0x180086ED4 (--$TryGetDWORD@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAK@Z.c)
 *     ??$TryOpen@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@RegistryKey@AssignedAccess@Internal@Windows@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAV0123@@Z @ 0x180086F40 (--$TryOpen@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@RegistryKey@AssignedAc.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180087C3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z @ 0x180088494 (--$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$TryGetString@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180196AF8 (--$TryGetString@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_c9a076183ada6c0fd99126246970d6bd_::operator()(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  std::wstring *v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  HRESULT v10; // eax
  const unsigned __int16 *v11; // rdx
  bool v12; // r8
  HRESULT v14; // eax
  bool v15; // r8
  unsigned int v16; // edx
  Windows::Internal::AssignedAccess::RegistryKey rootKey; // [rsp+38h] [rbp-29h] BYREF
  Windows::Internal::AssignedAccess::RegistryKey configLevel; // [rsp+40h] [rbp-21h] BYREF
  unsigned int valueName; // [rsp+48h] [rbp-19h] BYREF
  __int64 v20; // [rsp+50h] [rbp-11h]
  std::wstring v21; // [rsp+58h] [rbp-9h] BYREF
  std::wstring skipTypeCheck; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = -2LL;
  configLevel.m_key.m_ptr = 0LL;
  v5 = Windows::Internal::AssignedAccess::RegistryKey::TryOpen<unsigned short const *>(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
         a3,
         a4,
         &configLevel);
  v6 = v5;
  if ( v5 == -2147024894 )
  {
    v6 = 0;
    goto LABEL_7;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15u,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccessconfigstore.cpp",
      v5);
    goto LABEL_7;
  }
  rootKey.m_key.m_ptr = 0LL;
  std::wstring::wstring(&v21, *(const std::wstring **)a1);
  v10 = Windows::Internal::AssignedAccess::RegistryKey::TryOpen<std::wstring>(&configLevel, v7, v8, v9, &rootKey);
  v6 = v10;
  if ( v10 == -2147024894 )
  {
    v6 = 0;
    goto LABEL_5;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x19u,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccessconfigstore.cpp",
      v10);
    goto LABEL_5;
  }
  skipTypeCheck._Myres = 7LL;
  skipTypeCheck._Mysize = 0LL;
  skipTypeCheck._Bx._Buf[0] = 0;
  v14 = Windows::Internal::AssignedAccess::RegistryKey::TryGetString<unsigned short const *>(
          &rootKey,
          v11,
          v12,
          &skipTypeCheck);
  v6 = v14;
  if ( v14 == -2147024894 )
    goto LABEL_22;
  if ( v14 >= 0 )
  {
    v14 = Windows::Internal::AssignedAccess::RegistryKey::TryGetDWORD<unsigned short const *>(
            &rootKey,
            L"ConfigLevel",
            v15,
            &valueName);
    v6 = v14;
    if ( v14 != -2147024894 )
    {
      if ( v14 < 0 )
      {
        v16 = 35;
        goto LABEL_20;
      }
      **(_BYTE **)(a1 + 8) = 1;
    }
LABEL_22:
    v6 = 0;
    goto LABEL_23;
  }
  v16 = 31;
LABEL_20:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v16,
    "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccessconfigstore.cpp",
    v14);
LABEL_23:
  std::wstring::_Tidy(&skipTypeCheck, 1, 0LL);
LABEL_5:
  if ( rootKey.m_key.m_ptr )
    RegCloseKey(rootKey.m_key.m_ptr);
LABEL_7:
  if ( configLevel.m_key.m_ptr )
    RegCloseKey(configLevel.m_key.m_ptr);
  return v6;
}
