/*
 * XREFs of sub_1801BBAAC @ 0x1801BBAAC
 * Callers:
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 *     sub_1800A0950 @ 0x1800A0950 (sub_1800A0950.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800A840C (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_18012B53C @ 0x18012B53C (sub_18012B53C.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 *     sub_1801E00D0 @ 0x1801E00D0 (sub_1801E00D0.c)
 *     sub_1804FF964 @ 0x1804FF964 (sub_1804FF964.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBB48 @ 0x1801BBB48 (sub_1801BBB48.c)
 */

void __fastcall __noreturn sub_1801BBAAC(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v5[21]; // [rsp+20h] [rbp-A8h] BYREF

  if ( qword_1806DA728 )
    qword_1806DA728();
  memset(v5, 0, 0x98uLL);
  v3 = *(_QWORD *)(a1 + 128);
  LODWORD(v5[3]) = 1;
  v5[0] = 0x1C0000409LL;
  v5[4] = 7LL;
  if ( !v3 )
    sub_1801BBB48(v5, v2, 1LL);
  v5[5] = *(int *)(a1 + 4);
  v4 = *(unsigned int *)(a1 + 56);
  v5[2] = v3;
  v5[6] = v4;
  LODWORD(v5[3]) = 3;
  sub_1801BBB48(v5, v2, 0LL);
}
