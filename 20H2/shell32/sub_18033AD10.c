/*
 * XREFs of sub_18033AD10 @ 0x18033AD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033AD10(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0;
    v6[2] = 1;
    *(_QWORD *)v6 = off_1805A91A0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
