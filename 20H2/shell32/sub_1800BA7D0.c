/*
 * XREFs of sub_1800BA7D0 @ 0x1800BA7D0
 * Callers:
 *     sub_1800AB4F0 @ 0x1800AB4F0 (sub_1800AB4F0.c)
 *     sub_1800AD364 @ 0x1800AD364 (sub_1800AD364.c)
 *     sub_1800B9AD0 @ 0x1800B9AD0 (sub_1800B9AD0.c)
 *     sub_1800BA7C0 @ 0x1800BA7C0 (sub_1800BA7C0.c)
 *     sub_1800C32D0 @ 0x1800C32D0 (sub_1800C32D0.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180139DE0 @ 0x180139DE0 (sub_180139DE0.c)
 *     sub_180139DF0 @ 0x180139DF0 (sub_180139DF0.c)
 *     sub_180139E00 @ 0x180139E00 (sub_180139E00.c)
 *     sub_180139E10 @ 0x180139E10 (sub_180139E10.c)
 *     sub_180139E20 @ 0x180139E20 (sub_180139E20.c)
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 *     sub_18053AEBC @ 0x18053AEBC (sub_18053AEBC.c)
 *     sub_18053AFA0 @ 0x18053AFA0 (sub_18053AFA0.c)
 *     sub_18053B760 @ 0x18053B760 (sub_18053B760.c)
 *     sub_18053BF10 @ 0x18053BF10 (sub_18053BF10.c)
 *     sub_18053C1B8 @ 0x18053C1B8 (sub_18053C1B8.c)
 *     sub_18053CB1C @ 0x18053CB1C (sub_18053CB1C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BA7D0(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[16];
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
