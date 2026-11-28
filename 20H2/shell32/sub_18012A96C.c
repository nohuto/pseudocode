/*
 * XREFs of sub_18012A96C @ 0x18012A96C
 * Callers:
 *     sub_18012A208 @ 0x18012A208 (sub_18012A208.c)
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 *     sub_18012B53C @ 0x18012B53C (sub_18012B53C.c)
 *     sub_18012BE9C @ 0x18012BE9C (sub_18012BE9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18012A96C(_QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_7;
  sub_18012AF8C(a1, &v6);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    sub_18012BE9C(v1);
  }
  sub_180047E44(&v6);
  if ( v3 )
  {
LABEL_7:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      LODWORD(v6) = v4[21];
      v5 = 2147942974LL;
      if ( (int)v6 < 0 )
        v5 = (unsigned int)v6;
      sub_18012B53C(v4, v5, &v6);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
