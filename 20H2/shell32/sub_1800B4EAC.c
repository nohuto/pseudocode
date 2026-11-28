/*
 * XREFs of sub_1800B4EAC @ 0x1800B4EAC
 * Callers:
 *     sub_1800B4DF4 @ 0x1800B4DF4 (sub_1800B4DF4.c)
 *     sub_180259E2C @ 0x180259E2C (sub_180259E2C.c)
 *     sub_180478310 @ 0x180478310 (sub_180478310.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 */

void __fastcall sub_1800B4EAC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-18h] BYREF

  sub_1800844E0(a1, &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_1800B4F38(v3, sub_180259690) + 8);
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
