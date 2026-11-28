/*
 * XREFs of sub_180299B7C @ 0x180299B7C
 * Callers:
 *     sub_1802EBCFC @ 0x1802EBCFC (sub_1802EBCFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180299B7C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 48))(
                  *(_QWORD *)(a1 + 48),
                  &stru_1805F3BD0,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
