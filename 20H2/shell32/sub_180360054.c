/*
 * XREFs of sub_180360054 @ 0x180360054
 * Callers:
 *     sub_180360370 @ 0x180360370 (sub_180360370.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035F644 @ 0x18035F644 (sub_18035F644.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180360054(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x58uLL);
  if ( v5 )
    v6 = sub_18035F644(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v6)(v6, &stru_18060DB80, a2);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return v4;
}
