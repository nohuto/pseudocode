/*
 * XREFs of sub_180091FAC @ 0x180091FAC
 * Callers:
 *     sub_180091EFC @ 0x180091EFC (sub_180091EFC.c)
 *     sub_1801F2034 @ 0x1801F2034 (sub_1801F2034.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 */

void __fastcall sub_180091FAC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-18h] BYREF

  sub_1800844E0(a1, &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1800487A4(v3, sub_1800C6820)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
