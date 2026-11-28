/*
 * XREFs of WlNotify_midl_user_free @ 0x1400826F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140002F58 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

void __fastcall WlNotify_midl_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1);
}
