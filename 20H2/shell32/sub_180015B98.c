/*
 * XREFs of sub_180015B98 @ 0x180015B98
 * Callers:
 *     sub_180007010 @ 0x180007010 (sub_180007010.c)
 *     sub_1800071F4 @ 0x1800071F4 (sub_1800071F4.c)
 *     sub_180461FD0 @ 0x180461FD0 (sub_180461FD0.c)
 * Callees:
 *     sub_180015C44 @ 0x180015C44 (sub_180015C44.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180015B98(void *Buf1, int a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rax
  __int64 v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(Buf1, &unk_180622B40, a3, 1LL, v11);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = sub_180015C44(Buf1);
  if ( v7 )
    *(_DWORD *)(v7 + 4 * v4) = v3;
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(v9, &unk_180620D10, v10, 1LL, v11);
}
