/*
 * XREFs of sub_180513F30 @ 0x180513F30
 * Callers:
 *     sub_180139500 @ 0x180139500 (sub_180139500.c)
 *     sub_180139510 @ 0x180139510 (sub_180139510.c)
 *     sub_180139520 @ 0x180139520 (sub_180139520.c)
 *     sub_180139530 @ 0x180139530 (sub_180139530.c)
 *     sub_180139540 @ 0x180139540 (sub_180139540.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180513F30(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 208));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 40LL))(a1 + 16, 1LL);
  return v1;
}
