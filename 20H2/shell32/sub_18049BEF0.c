/*
 * XREFs of sub_18049BEF0 @ 0x18049BEF0
 * Callers:
 *     sub_18049F090 @ 0x18049F090 (sub_18049F090.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049C628 @ 0x18049C628 (sub_18049C628.c)
 *     sub_18049EE20 @ 0x18049EE20 (sub_18049EE20.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049BEF0(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        _DWORD *a9)
{
  LPVOID v13; // rax
  int v14; // edi
  __int64 v15; // rbx
  int v16; // edx

  *a1 = 0LL;
  v13 = sub_1801119B0(0x108uLL);
  if ( v13 )
  {
    v15 = sub_18049C628(v13);
    LOBYTE(v16) = *a2;
    v14 = sub_18049EE20(v15, v16, *a3, *a4, *a5, a6, a7, *a8, *a9);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v15)(v15, &xmmword_180606598, a1);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
