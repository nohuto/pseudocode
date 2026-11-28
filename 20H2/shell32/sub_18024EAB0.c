/*
 * XREFs of sub_18024EAB0 @ 0x18024EAB0
 * Callers:
 *     sub_1801F4B20 @ 0x1801F4B20 (sub_1801F4B20.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180246DAC @ 0x180246DAC (sub_180246DAC.c)
 */

__int64 __fastcall sub_18024EAB0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = sub_180040F50(0x50uLL);
  v10 = (__int64)v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    *((_DWORD *)v9 + 11) = 0;
    v9[9] = 0LL;
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = 0;
    v9[4] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 10) = 1;
    *v9 = off_1805B4238;
    v9[1] = off_1805B4208;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_180246DAC(v10, a1, a2, a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v10)(v10, &unk_1806279D0, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
