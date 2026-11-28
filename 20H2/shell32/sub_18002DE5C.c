/*
 * XREFs of sub_18002DE5C @ 0x18002DE5C
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 */

void __fastcall sub_18002DE5C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-18h] BYREF

  sub_1800844E0(a1, &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_18002DED4(v3, sub_18057A8F0) + 8);
  if ( *v4 > 5u && (unsigned __int8)sub_1800483F8(v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
