/*
 * XREFs of sub_1803A2E4C @ 0x1803A2E4C
 * Callers:
 *     sub_1803A36A0 @ 0x1803A36A0 (sub_1803A36A0.c)
 *     sub_1803A3740 @ 0x1803A3740 (sub_1803A3740.c)
 *     sub_1803A3A40 @ 0x1803A3A40 (sub_1803A3A40.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2F00 @ 0x1803A2F00 (sub_1803A2F00.c)
 *     sub_1803A3910 @ 0x1803A3910 (sub_1803A3910.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A2E4C(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_180040F50(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &off_1805BF2D0;
    v4[2] = 1;
    *((_QWORD *)v4 + 4) = a2;
    *((_QWORD *)v4 + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_1803A2F00(v5, a1);
    sub_1803A3910(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
