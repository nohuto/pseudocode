/*
 * XREFs of sub_180015CC8 @ 0x180015CC8
 * Callers:
 *     sub_180007010 @ 0x180007010 (sub_180007010.c)
 *     sub_1800071F4 @ 0x1800071F4 (sub_1800071F4.c)
 *     sub_180461FD0 @ 0x180461FD0 (sub_180461FD0.c)
 * Callees:
 *     sub_180015D94 @ 0x180015D94 (sub_180015D94.c)
 *     sub_180015E9C @ 0x180015E9C (sub_180015E9C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180015CC8(void *Buf1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rax
  _QWORD *v6; // rax
  int v7; // eax
  _DWORD *v8; // rcx
  unsigned int v9; // ebx
  RTL_SRWLOCK *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  int v14[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(Buf1, &unk_180622350, a3, 1LL, v14);
  v5 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v5);
  if ( !(unsigned __int8)sub_180015E9C()
    || (v6 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(),
        v7 = sub_180015D94(*v6, Buf1, (int)v14),
        v8 = *(_DWORD **)v14,
        v7 < 0) )
  {
    v8 = &unk_180644460;
  }
  v9 = v8[v4];
  v10 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v10);
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(v11, &unk_180621480, v12, 1LL, v14);
  return v9;
}
