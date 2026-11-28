/*
 * XREFs of sub_1804CDF7C @ 0x1804CDF7C
 * Callers:
 *     sub_1804D2C50 @ 0x1804D2C50 (sub_1804D2C50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CBFE0 @ 0x1804CBFE0 (sub_1804CBFE0.c)
 *     sub_1804CC5B4 @ 0x1804CC5B4 (sub_1804CC5B4.c)
 */

__int64 __fastcall sub_1804CDF7C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v7; // esi
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = sub_180040F50(0x160uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 0;
    *(_QWORD *)v8 = off_1805CDB50;
    sub_1804CBFE0((_QWORD *)v8 + 2, a1);
    _InterlockedIncrement(&dword_1806D7E18);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a2, a3);
    if ( v7 )
      sub_1804CC5B4(v9);
  }
  return v7;
}
