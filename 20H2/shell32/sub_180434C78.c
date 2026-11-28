/*
 * XREFs of sub_180434C78 @ 0x180434C78
 * Callers:
 *     sub_180434D78 @ 0x180434D78 (sub_180434D78.c)
 *     sub_180434EBC @ 0x180434EBC (sub_180434EBC.c)
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 * Callees:
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180434E58 @ 0x180434E58 (sub_180434E58.c)
 *     sub_1804351F4 @ 0x1804351F4 (sub_1804351F4.c)
 *     sub_180437AF0 @ 0x180437AF0 (sub_180437AF0.c)
 */

void __fastcall sub_180434C78(__int64 a1, int a2, int a3, unsigned int a4, __int64 a5, __int64 a6, int a7)
{
  LPVOID *v11; // rdi
  _QWORD v12[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-38h]
  __int64 v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  LPVOID **v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  LPVOID *v18; // [rsp+70h] [rbp-10h] BYREF

  if ( a4
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &stru_1805F47A8, &v17) >= 0 )
  {
    if ( (int)sub_1804351F4(a2, a3, a4, v17) >= 0 )
    {
      v11 = v18;
      if ( a7 != -1 )
        sub_180437AF0(a1, v18, a4);
      v18 = 0LL;
      v12[2] = 0LL;
      v14 = a5;
      v15 = a6;
      v16 = &v18;
      v12[0] = a1;
      v12[1] = v11;
      v13 = a4;
      sub_180434E58(v12);
      sub_180076930(v11, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
}
