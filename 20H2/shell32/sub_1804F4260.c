/*
 * XREFs of sub_1804F4260 @ 0x1804F4260
 * Callers:
 *     sub_1804F4338 @ 0x1804F4338 (sub_1804F4338.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F4260(__int64 a1, __int64 a2, _QWORD *a3)
{
  _OWORD *v3; // rdi
  HRESULT Malloc; // ebx
  _OWORD *v6; // rax
  _OWORD *v7; // rcx

  *a3 = 0LL;
  v3 = 0LL;
  Malloc = -2147024882;
  v6 = sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 2) = 0;
    *(_QWORD *)v6 = &off_1805AB9B8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v3 = v7;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 8LL))(v7);
    Malloc = 0;
  }
  if ( Malloc >= 0 )
  {
    *((_QWORD *)v3 + 3) = 0x20000LL;
    Malloc = CoGetMalloc(1u, (LPMALLOC *)v3 + 2);
    if ( Malloc >= 0 )
      Malloc = (**(__int64 (__fastcall ***)(_OWORD *, void *, _QWORD *))v3)(v3, &unk_18064AEC0, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Malloc;
}
