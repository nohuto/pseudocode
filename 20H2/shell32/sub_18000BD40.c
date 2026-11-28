/*
 * XREFs of sub_18000BD40 @ 0x18000BD40
 * Callers:
 *     sub_18000BCAC @ 0x18000BCAC (sub_18000BCAC.c)
 *     sub_18000BD04 @ 0x18000BD04 (sub_18000BD04.c)
 *     sub_180122A44 @ 0x180122A44 (sub_180122A44.c)
 *     sub_180284990 @ 0x180284990 (sub_180284990.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000BD40(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, __int64); // rdi

  if ( !*(_DWORD *)(a1 + 240) )
  {
    v2 = *(_QWORD *)(a1 + 80);
    v3 = a1 + 216;
    *(_DWORD *)(a1 + 240) = 1;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v2 + 24LL);
    sub_1800B14A0(a1 + 216);
    *(_QWORD *)(v3 + 8) = -1LL;
    *(_QWORD *)(v3 + 16) = -1LL;
    *(_DWORD *)(a1 + 244) = v4(v2, 33619975LL, 0LL, v3);
  }
  return *(unsigned int *)(a1 + 244);
}
