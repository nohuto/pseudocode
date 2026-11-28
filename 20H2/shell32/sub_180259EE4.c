/*
 * XREFs of sub_180259EE4 @ 0x180259EE4
 * Callers:
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     SHAppBarMessage @ 0x18025A250 (SHAppBarMessage.c)
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 * Callees:
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180259EE4(__int64 a1, int a2)
{
  bool v4; // al
  PSRWLOCK v5; // rcx
  bool v6; // di
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v12; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_1800844E0(a1, &SRWLock);
  v4 = sub_1800472F4(*(_QWORD *)(a1 + 48), a2, &v12);
  v5 = SRWLock;
  v6 = v4;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    LOBYTE(v7) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = sub_1800B4F38((__int64)v5, (void (*)(void))sub_180259690);
    v8 = (_DWORD *)v7[1];
    if ( *v8 > 5u )
    {
      LOBYTE(v7) = sub_1800483F8(v7[1], 0x200000000000LL);
      if ( (_BYTE)v7 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v10 = *(_QWORD *)(a1 + 48);
        LODWORD(SRWLock) = CurrentThreadId;
        v12 = a2;
        v14 = 0x1000000LL;
        LOBYTE(v7) = sub_18008FB1C(
                       (__int64)v8,
                       byte_180612442,
                       (const GUID *)(v10 + 8),
                       0LL,
                       (__int64)&v14,
                       (__int64)&v12,
                       (__int64)&SRWLock);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v7) = sub_1800496AC(a1 + 8);
  return (char)v7;
}
