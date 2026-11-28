/*
 * XREFs of sub_1801EB154 @ 0x1801EB154
 * Callers:
 *     sub_1801E73A0 @ 0x1801E73A0 (sub_1801E73A0.c)
 *     sub_180299270 @ 0x180299270 (sub_180299270.c)
 *     sub_18039FE40 @ 0x18039FE40 (sub_18039FE40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAB18 @ 0x1801EAB18 (sub_1801EAB18.c)
 */

__int64 __fastcall sub_1801EB154(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax

  *a1 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    *a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    sub_1801EAB18(*a1, (__int64)L"_____________________________________________");
    sub_1801EAB18(*a1, a3);
    return sub_1801EAB18(*a1, (__int64)&pszStart);
  }
  return result;
}
