/*
 * XREFs of sub_1800473D0 @ 0x1800473D0
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801DC108 @ 0x1801DC108 (sub_1801DC108.c)
 */

__int64 __fastcall sub_1800473D0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF

  sub_180047360(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD **)(sub_180047E60(v5, sub_1800C6E50) + 8);
  if ( *v6 > 5u && (unsigned __int8)sub_1800483F8(v6, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_OWORD *)(v4 + 8) = 0LL;
  v7 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  result = sub_180047E60(v7, sub_1800C6E50);
  v9 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v9 > 5u && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0 )
  {
    result = *(_QWORD *)(v9 + 24) & 0x400000000000LL;
    if ( result == *(_QWORD *)(v9 + 24) )
    {
      v12 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v13 = 0LL;
      LODWORD(SRWLock) = CurrentThreadId;
      sub_18011D834(a1);
      result = sub_1801DC108(v9, (__int64)&v13, (__int64)&SRWLock, (__int64)&v12);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_180049498(a1 + 8);
  return result;
}
