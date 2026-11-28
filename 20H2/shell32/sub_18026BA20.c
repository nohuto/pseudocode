/*
 * XREFs of sub_18026BA20 @ 0x18026BA20
 * Callers:
 *     sub_18026A03C @ 0x18026A03C (sub_18026A03C.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800F5E00 @ 0x1800F5E00 (sub_1800F5E00.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1801DC108 @ 0x1801DC108 (sub_1801DC108.c)
 */

void __fastcall sub_18026BA20(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  v6 = (_DWORD *)sub_1800F5E00(v5, (void (*)(void))sub_180269C60)[1];
  if ( *v6 > 5u && sub_1800483F8((__int64)v6, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_OWORD *)(v4 + 8) = 0LL;
  v7 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = sub_1800F5E00((__int64)v7, (void (*)(void))sub_180269C60);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u && sub_1800483F8(v8[1], 0x200000000000LL) )
  {
    v13 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v11 = (const GUID *)sub_18011D834(a1);
    sub_1801DC108(
      (__int64)v9,
      byte_1806163C6,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v11,
      (__int64)&v14,
      (__int64)&SRWLock,
      (void **)&v13);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
