/*
 * XREFs of sub_180366AE0 @ 0x180366AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035A458 @ 0x18035A458 (sub_18035A458.c)
 */

__int64 __fastcall sub_180366AE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xA8uLL);
  if ( v6 )
    v7 = sub_18035A458((__int64)v6, 0LL, (__int128 *)&stru_18060AE78, 0);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
