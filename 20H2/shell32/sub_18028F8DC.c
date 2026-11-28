/*
 * XREFs of sub_18028F8DC @ 0x18028F8DC
 * Callers:
 *     sub_180290AC4 @ 0x180290AC4 (sub_180290AC4.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 */

void __fastcall sub_18028F8DC(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  __int64 *v6; // rax
  _DWORD *v7; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v9; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180094224(v3, sub_1800C7AC0)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = sub_180094224((__int64)v5, sub_1800C7AC0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u && sub_1800483F8(v6[1], 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 2048LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v9 = (const GUID *)sub_18011D834(a1);
    sub_18008FA44(
      (__int64)v7,
      byte_180617D5E,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v9,
      (__int64)&v11,
      (__int64)&SRWLock);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
