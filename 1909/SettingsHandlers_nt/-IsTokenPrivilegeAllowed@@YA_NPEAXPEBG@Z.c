/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x1801F0308
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18019D470 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x18008A27C (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 */

char __fastcall IsTokenPrivilegeAllowed(void *a1, const unsigned __int16 *a2)
{
  void *v2; // rcx
  char v3; // bl
  _LUID Luid; // [rsp+38h] [rbp+10h] BYREF

  Luid = (_LUID)a2;
  v3 = 0;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) )
    return IsTokenPrivilegeAllowed(v2, Luid);
  return v3;
}
