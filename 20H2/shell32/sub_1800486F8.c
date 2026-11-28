/*
 * XREFs of sub_1800486F8 @ 0x1800486F8
 * Callers:
 *     sub_180048488 @ 0x180048488 (sub_180048488.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

__int64 __fastcall sub_1800486F8(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdi
  DWORD CurrentThreadId; // eax
  int v9; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF

  sub_180047360(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_1800487A4(v3, sub_1800C6820) + 8);
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  result = sub_1800487A4(v5, sub_1800C6820);
  v7 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0 )
  {
    result = *(_QWORD *)(v7 + 24) & 0x200000000000LL;
    if ( result == *(_QWORD *)(v7 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = 0LL;
      LODWORD(SRWLock) = CurrentThreadId;
      v9 = sub_18011D834(a1);
      result = sub_18008FA44(
                 v7,
                 (unsigned int)&unk_180618F68,
                 (unsigned int)*(_QWORD *)(a1 + 48) + 8,
                 v9,
                 (__int64)&v11,
                 (__int64)&SRWLock);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_180049498(a1 + 8);
  return result;
}
