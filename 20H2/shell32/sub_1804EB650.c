/*
 * XREFs of sub_1804EB650 @ 0x1804EB650
 * Callers:
 *     sub_1804EAF40 @ 0x1804EAF40 (sub_1804EAF40.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804EB650(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_1801119B0(0x20uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[2] = 0LL;
    *v3 = off_1805CDFF0;
    v3[1] = off_1805CE010;
    *((_DWORD *)v3 + 6) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
    v5 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v4)(v4, &unk_18064A9B0, a2);
  else
    v5 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v5;
}
