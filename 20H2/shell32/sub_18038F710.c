/*
 * XREFs of sub_18038F710 @ 0x18038F710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038F710(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x2A0uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805BEDF8;
    *((_QWORD *)v6 + 7) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
