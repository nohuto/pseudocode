/*
 * XREFs of __tailMerge_sspicli_dll @ 0x140036400
 * Callers:
 *     __imp_load_ChangeAccountPasswordW @ 0x1400363F4 (__imp_load_ChangeAccountPasswordW.c)
 *     __imp_load_FreeContextBuffer @ 0x14003647F (__imp_load_FreeContextBuffer.c)
 *     __imp_load_LsaDeregisterLogonProcess @ 0x140036491 (__imp_load_LsaDeregisterLogonProcess.c)
 *     __imp_load_LsaCallAuthenticationPackage @ 0x1400364A3 (__imp_load_LsaCallAuthenticationPackage.c)
 *     __imp_load_LsaFreeReturnBuffer @ 0x1400364B5 (__imp_load_LsaFreeReturnBuffer.c)
 *     __imp_load_LsaRegisterLogonProcess @ 0x1400364C7 (__imp_load_LsaRegisterLogonProcess.c)
 *     __imp_load_LsaLookupAuthenticationPackage @ 0x1400364D9 (__imp_load_LsaLookupAuthenticationPackage.c)
 *     __imp_load_GetUserNameExW @ 0x140036613 (__imp_load_GetUserNameExW.c)
 *     __imp_load_LsaLogonUser @ 0x140036625 (__imp_load_LsaLogonUser.c)
 *     __imp_load_LsaGetLogonSessionData @ 0x140036637 (__imp_load_LsaGetLogonSessionData.c)
 *     __imp_load_LogonUserExExW @ 0x140036771 (__imp_load_LogonUserExExW.c)
 *     __imp_load_LsaConnectUntrusted @ 0x1400368BD (__imp_load_LsaConnectUntrusted.c)
 *     __imp_load_SeciAllocateAndSetIPAddress @ 0x1400369FF (__imp_load_SeciAllocateAndSetIPAddress.c)
 *     __imp_load_SeciAllocateAndSetCallFlags @ 0x140036A11 (__imp_load_SeciAllocateAndSetCallFlags.c)
 *     __imp_load_SeciFreeCallContext @ 0x140036A23 (__imp_load_SeciFreeCallContext.c)
 *     __imp_load_SeciIsProtectedUser @ 0x140036A35 (__imp_load_SeciIsProtectedUser.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002F0F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_sspicli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SspiCli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
