/*
 * XREFs of sub_1400527E0 @ 0x1400527E0
 * Callers:
 *     sub_140051CE0 @ 0x140051CE0 (sub_140051CE0.c)
 *     sub_140060FFC @ 0x140060FFC (sub_140060FFC.c)
 *     sub_140061138 @ 0x140061138 (sub_140061138.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005287C @ 0x14005287C (sub_14005287C.c)
 */

void __fastcall __noreturn sub_1400527E0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v5[21]; // [rsp+20h] [rbp-A8h] BYREF

  if ( qword_1400AB250 )
    qword_1400AB250();
  memset(v5, 0, 0x98uLL);
  v3 = *(_QWORD *)(a1 + 128);
  LODWORD(v5[3]) = 1;
  v5[0] = 0x1C0000409LL;
  v5[4] = 7LL;
  if ( !v3 )
    sub_14005287C(v5, v2, 1LL);
  v5[5] = *(int *)(a1 + 4);
  v4 = *(unsigned int *)(a1 + 56);
  v5[2] = v3;
  v5[6] = v4;
  LODWORD(v5[3]) = 3;
  sub_14005287C(v5, v2, 0LL);
}
