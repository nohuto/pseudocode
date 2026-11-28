/*
 * XREFs of sub_180452164 @ 0x180452164
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 *     sub_1800071F4 @ 0x1800071F4 (sub_1800071F4.c)
 *     sub_1800073B0 @ 0x1800073B0 (sub_1800073B0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180452164(int a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180040F50(0x38uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805AA208;
    v8[12] = a1;
    v8[13] = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, void *, _QWORD *))v9)(v9, &unk_1805F3AB8, a4);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
