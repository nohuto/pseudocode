/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801C368C
 * Callers:
 *     sub_180015C44 @ 0x180015C44 (sub_180015C44.c)
 *     sub_18046A50C @ 0x18046A50C (sub_18046A50C.c)
 *     sub_180511EEC @ 0x180511EEC (sub_180511EEC.c)
 *     sub_1805211F8 @ 0x1805211F8 (sub_1805211F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
