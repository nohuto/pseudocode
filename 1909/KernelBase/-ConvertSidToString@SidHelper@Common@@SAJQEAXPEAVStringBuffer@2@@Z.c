/*
 * XREFs of ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045CC8
 * Callers:
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 *     GetStringSecurityDescriptor @ 0x180004404 (GetStringSecurityDescriptor.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F04 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000823C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4D4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE7C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F7C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18007C7C0 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     _lambda_8cc9ce68d3f510cd5d29ff958c73a25a_::operator() @ 0x18008FF24 (_lambda_8cc9ce68d3f510cd5d29ff958c73a25a_--operator().c)
 *     RemovePackageFromFamilyXref @ 0x1800DE8D0 (RemovePackageFromFamilyXref.c)
 *     AppXLookupPerMachineValue @ 0x1800E4178 (AppXLookupPerMachineValue.c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E64F8 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 * Callees:
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18004644C (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::ConvertSidToString(PSID Sid, struct Common::StringBuffer *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Sid || !a2 )
    return 2147942487LL;
  v3 = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( v3 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1F,
             (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
             (const char *)(unsigned int)v3,
             *(int *)&UnicodeString.Length);
  v4 = Common::StringBuffer::SetValue(a2, UnicodeString.Buffer, UnicodeString.Length >> 1);
  RtlFreeUnicodeString(&UnicodeString);
  return v4;
}
