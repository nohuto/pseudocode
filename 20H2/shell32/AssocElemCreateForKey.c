/*
 * XREFs of AssocElemCreateForKey @ 0x18022AF60
 * Callers:
 *     sub_18001CFA4 @ 0x18001CFA4 (sub_18001CFA4.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18005EC28 @ 0x18005EC28 (sub_18005EC28.c)
 *     sub_18023071C @ 0x18023071C (sub_18023071C.c)
 * Callees:
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForKey(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v7 = SHELL32_764(a1, (__int64)&unk_1805F3F98, &v9);
  if ( v7 >= 0 )
  {
    v7 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &unk_1805F3FA8, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, v10);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
