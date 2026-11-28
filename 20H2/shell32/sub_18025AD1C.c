/*
 * XREFs of sub_18025AD1C @ 0x18025AD1C
 * Callers:
 *     sub_180262808 @ 0x180262808 (sub_180262808.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025AD1C(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_1801119B0(0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    *((_DWORD *)v3 + 8) = 1;
    *v3 = off_1805B45F8;
    v3[2] = off_1805B46D8;
    v3[3] = off_1805B4730;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, IID *, _QWORD *))*v4)(v4, &stru_1805F3F88, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v5;
}
