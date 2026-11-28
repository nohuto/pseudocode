/*
 * XREFs of sub_18027EEA0 @ 0x18027EEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_180280E30 @ 0x180280E30 (sub_180280E30.c)
 */

__int64 __fastcall sub_18027EEA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 **v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = sub_1801BE820(a1, a2, &v13);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v11 = (__int64 **)(a1 + 56);
    while ( 1 )
    {
      LOBYTE(v7) = sub_180018930(&v11);
      if ( !v7 )
        break;
      if ( v12 )
        v9 = v12 + 8;
      else
        v9 = 0LL;
      if ( (int)sub_180280E30(v9, v8, &v14) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, v14);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v6;
}
