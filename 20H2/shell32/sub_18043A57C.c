/*
 * XREFs of sub_18043A57C @ 0x18043A57C
 * Callers:
 *     sub_18026DA94 @ 0x18026DA94 (sub_18026DA94.c)
 * Callees:
 *     sub_180015E9C @ 0x180015E9C (sub_180015E9C.c)
 *     sub_1800A7790 @ 0x1800A7790 (sub_1800A7790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18043A57C(int a1)
{
  RTL_SRWLOCK *v2; // rax
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64, __int64); // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  if ( sub_180015E9C() )
  {
    v2 = (RTL_SRWLOCK *)((__int64 (*)(void))Global_WindowsStorage_Untyped_FileClassSRWLock)();
    AcquireSRWLockExclusive(v2);
    v8 = sub_18043A4C0;
    v9 = a1 + 1;
    v4 = (__int64 *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v9, v3);
    sub_1800A7790(*v4, (__int64 (__fastcall *)(char *, _QWORD, char *, _QWORD, __int64))sub_1800AE380, (__int64)&v8);
    v7 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v6, v5);
    ReleaseSRWLockExclusive(v7);
  }
}
