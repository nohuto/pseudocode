/*
 * XREFs of sub_18039C6C0 @ 0x18039C6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278AAC @ 0x180278AAC (sub_180278AAC.c)
 */

__int64 __fastcall sub_18039C6C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _OWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x38uLL);
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    sub_180278AAC((__int64)v5);
    *(_QWORD *)v5 = off_1805BF0A0;
    *((_QWORD *)v5 + 1) = off_1805B5D60;
    *((_QWORD *)v5 + 2) = off_1805B5D18;
    *((_QWORD *)v5 + 3) = off_1805B5D38;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v5)(v5, a2, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
