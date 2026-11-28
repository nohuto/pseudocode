/*
 * XREFs of sub_18000813C @ 0x18000813C
 * Callers:
 *     sub_180007D90 @ 0x180007D90 (sub_180007D90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000813C(__int64 a1)
{
  *(_DWORD *)(a1 + 60) = 1;
  *(_QWORD *)a1 = &off_18058F648;
  *(_QWORD *)(a1 + 8) = off_18058F678;
  *(_QWORD *)(a1 + 16) = off_18058F698;
  *(_QWORD *)(a1 + 24) = off_18058F6B8;
  *(_QWORD *)(a1 + 32) = off_18058F6D8;
  *(_QWORD *)(a1 + 40) = off_18058F720;
  *(_QWORD *)(a1 + 48) = off_18058F758;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_18058F888;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 8) = off_18058F868;
  *(_QWORD *)(a1 + 16) = off_18058F848;
  *(_QWORD *)(a1 + 24) = off_18058F828;
  *(_QWORD *)(a1 + 32) = off_18058F7E0;
  *(_QWORD *)(a1 + 40) = off_18058F7A8;
  *(_QWORD *)(a1 + 48) = off_18058F780;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  return a1;
}
