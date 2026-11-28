/*
 * XREFs of sub_18027D0C0 @ 0x18027D0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278AAC @ 0x180278AAC (sub_180278AAC.c)
 */

__int64 __fastcall sub_18027D0C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _OWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x38uLL);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    sub_180278AAC((__int64)v6);
    *(_QWORD *)v6 = off_1805B5E00;
    *((_QWORD *)v6 + 1) = off_1805B5D60;
    *((_QWORD *)v6 + 2) = off_1805B5D18;
    *((_QWORD *)v6 + 3) = off_1805B5D38;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
