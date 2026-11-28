/*
 * XREFs of sub_1801FB33C @ 0x1801FB33C
 * Callers:
 *     sub_18005C510 @ 0x18005C510 (sub_18005C510.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1801F4B20 @ 0x1801F4B20 (sub_1801F4B20.c)
 *     sub_1801F5584 @ 0x1801F5584 (sub_1801F5584.c)
 */

__int64 __fastcall sub_1801FB33C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = sub_1801BE820(a1, a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_1801F4B20(a1, v8);
    if ( v6 >= 0 )
    {
      v6 = sub_1801F5584(a1, v8, (__int64)L"DRT");
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v9) >= 0 && v9 )
          v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a2, a3);
        else
          v6 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
