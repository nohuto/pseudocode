/*
 * XREFs of sub_18001D170 @ 0x18001D170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001D170(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180621B90, a3, 1LL, v9);
  v5 = a1[6];
  v6 = 0;
  if ( !v5 || (v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2), v6 >= 0) )
  {
    v7 = a1[7];
    if ( v7 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
    if ( v6 >= 0 )
    {
      v7 = a1[8];
      if ( v7 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &unk_180622840, a3, 1LL, v9);
  return (unsigned int)v6;
}
