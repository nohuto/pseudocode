/*
 * XREFs of ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800E8938
 * Callers:
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800E6964 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     RegSetKeySecurity @ 0x18000F740 (RegSetKeySecurity.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800E6B30 (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 */

__int64 __fastcall AppXMiniRepository::UpdateRegistryKeyAcls(void *a1, void *a2, void *a3, HKEY *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp+10h] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+40h] [rbp+18h] BYREF
  int v12; // [rsp+44h] [rbp+1Ch]

  v12 = HIDWORD(a3);
  pSecurityDescriptor = a2;
  SecurityInformation = 0;
  v5 = AppXMiniRepository::CreateSecurityDescriptorForRootKey(a1, &SecurityInformation, &pSecurityDescriptor);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = RegSetKeySecurity(*a4, SecurityInformation, pSecurityDescriptor);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    Common::GlobalHeap::Free(pSecurityDescriptor);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x549,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
