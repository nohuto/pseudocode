/*
 * XREFs of sub_18052F34C @ 0x18052F34C
 * Callers:
 *     sub_1800F5294 @ 0x1800F5294 (sub_1800F5294.c)
 *     sub_1800F5304 @ 0x1800F5304 (sub_1800F5304.c)
 *     sub_1805281C0 @ 0x1805281C0 (sub_1805281C0.c)
 *     sub_180528330 @ 0x180528330 (sub_180528330.c)
 *     sub_1805287C0 @ 0x1805287C0 (sub_1805287C0.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052A100 @ 0x18052A100 (sub_18052A100.c)
 *     sub_18052A210 @ 0x18052A210 (sub_18052A210.c)
 *     sub_18052A550 @ 0x18052A550 (sub_18052A550.c)
 *     sub_18052A880 @ 0x18052A880 (sub_18052A880.c)
 *     sub_18052AA20 @ 0x18052AA20 (sub_18052AA20.c)
 *     sub_18052AAA0 @ 0x18052AAA0 (sub_18052AAA0.c)
 *     sub_18052AD90 @ 0x18052AD90 (sub_18052AD90.c)
 *     sub_18052C1D0 @ 0x18052C1D0 (sub_18052C1D0.c)
 *     sub_18052CED0 @ 0x18052CED0 (sub_18052CED0.c)
 *     sub_18052E440 @ 0x18052E440 (sub_18052E440.c)
 *     sub_18052EDBC @ 0x18052EDBC (sub_18052EDBC.c)
 *     sub_18052F020 @ 0x18052F020 (sub_18052F020.c)
 *     sub_180530C90 @ 0x180530C90 (sub_180530C90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052F1D8 @ 0x18052F1D8 (sub_18052F1D8.c)
 */

__int64 __fastcall sub_18052F34C(_QWORD *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)sub_18052F1D8((int (__fastcall ***)(_QWORD, void *, __int64 *))*a1) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v2;
}
