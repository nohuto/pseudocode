/*
 * XREFs of ?IsLockdownSKU@@YAJPEAH@Z @ 0x18006C928
 * Callers:
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18006C898 (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall IsLockdownSKU(int *a1)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  _DWORD SystemInformation[8]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset_0(SystemInformation, 0, sizeof(SystemInformation));
  v2 = NtQuerySystemInformation(SystemCodeIntegrityPolicyInformation, SystemInformation, 0x20u, 0LL);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14,
      (__int64)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)v3);
    return v3;
  }
  else
  {
    *a1 = (SystemInformation[0] & 0xA0000000) != 0;
    return 0LL;
  }
}
