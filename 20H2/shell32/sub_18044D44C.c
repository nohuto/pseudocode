/*
 * XREFs of sub_18044D44C @ 0x18044D44C
 * Callers:
 *     sub_18044C4E8 @ 0x18044C4E8 (sub_18044C4E8.c)
 *     sub_18044CAC0 @ 0x18044CAC0 (sub_18044CAC0.c)
 *     sub_18044CFA0 @ 0x18044CFA0 (sub_18044CFA0.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_18044D44C(__int64 a1)
{
  __int64 v2; // rcx
  HLOCAL result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800DE7B0((__int64 *)(a1 + 64));
  sub_1800DE7B0((__int64 *)(a1 + 48));
  result = LocalFree(*(HLOCAL *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}
