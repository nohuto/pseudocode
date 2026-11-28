/*
 * XREFs of sub_18050E5B8 @ 0x18050E5B8
 * Callers:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 *     sub_1800295DC @ 0x1800295DC (sub_1800295DC.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18050E5B8(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  void (*v5)(void); // rax

  if ( *(_QWORD *)(a1 + 48) && a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      v5 = *(void (**)(void))(v3 + *(_QWORD *)(a1 + 48) + 8);
      if ( v5 )
        v5();
      v3 += 16LL;
      --v4;
    }
    while ( v4 );
  }
}
