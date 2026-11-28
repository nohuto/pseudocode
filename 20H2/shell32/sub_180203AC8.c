/*
 * XREFs of sub_180203AC8 @ 0x180203AC8
 * Callers:
 *     sub_180203CD0 @ 0x180203CD0 (sub_180203CD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180203B5C @ 0x180203B5C (sub_180203B5C.c)
 */

__int64 __fastcall sub_180203AC8(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = a2;
  v4 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
         *(_QWORD *)(a1 + 136),
         a2,
         &unk_18060E348,
         &v6) >= 0 )
  {
    v4 = sub_180203B5C(a1, v3, v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
