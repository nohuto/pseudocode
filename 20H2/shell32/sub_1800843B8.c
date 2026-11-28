/*
 * XREFs of sub_1800843B8 @ 0x1800843B8
 * Callers:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_18006A910 @ 0x18006A910 (sub_18006A910.c)
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 * Callees:
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1800843B8(__int64 a1)
{
  bool v2; // al
  PSRWLOCK v3; // rcx
  bool v4; // di
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  int v10; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+50h] [rbp-18h] BYREF

  sub_1800844E0(a1, &SRWLock);
  v2 = sub_1800472F4(*(_QWORD *)(a1 + 48), 0, &v10);
  v3 = SRWLock;
  v4 = v2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = sub_180084618(v3, sub_1801E2200);
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u )
    {
      LOBYTE(v5) = sub_1800483F8(*(_QWORD *)(v5 + 8), 0x400000000000LL);
      if ( (_BYTE)v5 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v8 = *(_QWORD *)(a1 + 48);
        v10 = 0;
        LODWORD(SRWLock) = CurrentThreadId;
        v12[0] = 0x1000000LL;
        LOBYTE(v5) = sub_18008FB1C(
                       (_DWORD)v6,
                       (unsigned int)&unk_180613051,
                       (int)v8 + 8,
                       0,
                       (__int64)v12,
                       (__int64)&v10,
                       (__int64)&SRWLock);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v5) = sub_1800496AC(a1 + 8);
  return v5;
}
