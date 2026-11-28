/*
 * XREFs of sub_180355528 @ 0x180355528
 * Callers:
 *     sub_180356BD0 @ 0x180356BD0 (sub_180356BD0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180355604 @ 0x180355604 (sub_180355604.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180355528(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_1801119B0(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_180355604(v4);
    *v5 = &off_1805BD8F8;
    v5[2] = off_1805BD878;
    v5[10] = off_1805BD858;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v5)(v5, a1, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v6;
}
