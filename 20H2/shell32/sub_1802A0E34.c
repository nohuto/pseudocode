/*
 * XREFs of sub_1802A0E34 @ 0x1802A0E34
 * Callers:
 *     sub_18029DBD0 @ 0x18029DBD0 (sub_18029DBD0.c)
 *     sub_1802A1EAC @ 0x1802A1EAC (sub_1802A1EAC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A1598 @ 0x1802A1598 (sub_1802A1598.c)
 */

void __fastcall sub_1802A0E34(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edx
  __int64 v5; // rdx
  int v6; // eax
  __int64 *v7; // rcx
  __int64 v8; // r8

  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & a2) == 0 )
  {
    v5 = a2 | v4;
    *(_DWORD *)(a1 + 16) = v5;
    v6 = sub_1802A1598(a1, v5, 0x20000000LL);
    v7 = *(__int64 **)(a1 + 56);
    v8 = *v7;
    if ( v6 )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 96))(v7, a2);
    else
      (*(void (**)(void))(v8 + 80))();
  }
}
