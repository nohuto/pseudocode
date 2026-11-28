/*
 * XREFs of sub_1C0017108 @ 0x1C0017108
 * Callers:
 *     sub_1C0017060 @ 0x1C0017060 (sub_1C0017060.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0016920 @ 0x1C0016920 (sub_1C0016920.c)
 *     sub_1C001ABF4 @ 0x1C001ABF4 (sub_1C001ABF4.c)
 *     sub_1C0024748 @ 0x1C0024748 (sub_1C0024748.c)
 */

char __fastcall sub_1C0017108(int a1)
{
  __int64 v2; // r8
  PVOID *v3; // rsi
  char v4; // bl
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned __int8 v10[16]; // [rsp+20h] [rbp-138h] BYREF
  __m128 v11[17]; // [rsp+30h] [rbp-128h] BYREF

  *(_QWORD *)v10 = 0LL;
  sub_1C000FAC0(v11, 0, 0x104uLL);
  v3 = (PVOID *)qword_1C00358F0;
  v4 = 1;
  while ( v3 != &qword_1C00358F0 )
  {
    if ( (a1 & (_DWORD)v3[3]) != 0 )
    {
      LOBYTE(v2) = 1;
      v5 = sub_1C0024748(*((unsigned int *)v3 + 4), *((unsigned int *)v3 + 5), v2);
      v6 = v5;
      if ( v5 )
      {
        if ( a1 == 4 && *(_DWORD *)(v5 + 1096) != 1 )
          return 0;
        v7 = *(unsigned __int8 *)(v5 + 51);
        if ( (_BYTE)v7 )
        {
          sub_1C000AB60(v6, v10, v7, 8u);
          if ( (v10[4] & 3) != 0 )
            return 0;
        }
        if ( !sub_1C0016920(v6) )
          return 0;
        if ( !(*(unsigned int (__fastcall **)(__int64, __m128 *))(*(_QWORD *)(v6 + 1432) + 8LL))(v6, v11) )
        {
          LOBYTE(v8) = *(_BYTE *)(v6 + 48);
          if ( !(unsigned __int8)sub_1C001ABF4(v8, v11, v6 + 224) )
            return 0;
        }
      }
    }
    v3 = (PVOID *)*v3;
  }
  return v4;
}
