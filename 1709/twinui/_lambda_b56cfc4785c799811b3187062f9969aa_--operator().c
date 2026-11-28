/*
 * XREFs of _lambda_b56cfc4785c799811b3187062f9969aa_::operator() @ 0x180086C9C
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Shell@Internal@Windows@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180086C60 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Shell@Internal@Windows@@EEAA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TryOpen@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@RegistryKey@AssignedAccess@Internal@Windows@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAV0123@@Z @ 0x180086F40 (--$TryOpen@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@RegistryKey@AssignedAc.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180087C3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z @ 0x180088494 (--$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b56cfc4785c799811b3187062f9969aa_::operator()(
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
  std::wstring v12; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  Windows::Internal::AssignedAccess::RegistryKey configKey; // [rsp+78h] [rbp+10h] BYREF
  Windows::Internal::AssignedAccess::RegistryKey profileKey; // [rsp+80h] [rbp+18h] BYREF

  configKey.m_key.m_ptr = 0LL;
  v5 = Windows::Internal::AssignedAccess::RegistryKey::TryOpen<unsigned short const *>(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration\\Configs",
         a3,
         a4,
         &configKey);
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
      0x34u,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccessconfigstore.cpp",
      v5);
    goto LABEL_7;
  }
  profileKey.m_key.m_ptr = 0LL;
  std::wstring::wstring(&v12, *(const std::wstring **)a1);
  v10 = Windows::Internal::AssignedAccess::RegistryKey::TryOpen<std::wstring>(&configKey, v7, v8, v9, &profileKey);
  v6 = v10;
  if ( v10 == -2147024894 )
    goto LABEL_4;
  if ( v10 >= 0 )
  {
    **(_BYTE **)(a1 + 8) = 1;
LABEL_4:
    v6 = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x38u,
    "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccessconfigstore.cpp",
    v10);
LABEL_5:
  if ( profileKey.m_key.m_ptr )
    RegCloseKey(profileKey.m_key.m_ptr);
LABEL_7:
  if ( configKey.m_key.m_ptr )
    RegCloseKey(configKey.m_key.m_ptr);
  return v6;
}
