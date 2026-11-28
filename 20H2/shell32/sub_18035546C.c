/*
 * XREFs of sub_18035546C @ 0x18035546C
 * Callers:
 *     sub_180356BA0 @ 0x180356BA0 (sub_180356BA0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180355604 @ 0x180355604 (sub_180355604.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18035546C(__int64 a1, _QWORD *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_1801119B0(0x78uLL);
  if ( v4 )
    v5 = sub_180355604(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v5)(v5, a1, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
