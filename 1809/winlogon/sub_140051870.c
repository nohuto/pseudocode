/*
 * XREFs of sub_140051870 @ 0x140051870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_140051870(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = dword_1400A9784;
  dword_1400A9784 = *(_DWORD *)(a2 + 8);
  if ( v2 != dword_1400A9784 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 16LL))(a1, 0LL, a2);
  return 1;
}
