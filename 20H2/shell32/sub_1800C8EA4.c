/*
 * XREFs of sub_1800C8EA4 @ 0x1800C8EA4
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     sub_180285D18 @ 0x180285D18 (sub_180285D18.c)
 *     sub_1805267E0 @ 0x1805267E0 (sub_1805267E0.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 */

void __fastcall sub_1800C8EA4(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-18h] BYREF

  sub_180047360(a1, &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_1800C8F3C(v3, sub_1800C7CE0) + 8);
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
