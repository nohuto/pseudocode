/*
 * XREFs of sub_180510EA4 @ 0x180510EA4
 * Callers:
 *     sub_1801F4460 @ 0x1801F4460 (sub_1801F4460.c)
 *     sub_1801F4FD0 @ 0x1801F4FD0 (sub_1801F4FD0.c)
 *     sub_1801F5294 @ 0x1801F5294 (sub_1801F5294.c)
 * Callees:
 *     sub_1800D3774 @ 0x1800D3774 (sub_1800D3774.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180510B10 @ 0x180510B10 (sub_180510B10.c)
 */

__int64 __fastcall sub_180510EA4(
        int a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        char *a6,
        __int64 a7,
        _QWORD *a8)
{
  HRESULT v12; // edi
  _QWORD *v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rcx

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = sub_1801119B0(0x48uLL);
  v14 = (__int64)v13;
  if ( v13 )
  {
    sub_1800D3774(v13 + 1);
    *(_DWORD *)(v14 + 24) = 0;
    *(_DWORD *)(v14 + 28) = 0;
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 48) = 0LL;
    *(_QWORD *)(v14 + 56) = 0LL;
    *(_QWORD *)(v14 + 64) = 0LL;
    *v15 = off_1805B42C0;
    *(_QWORD *)v14 = off_1805B42F0;
    *(_DWORD *)(v14 + 40) = 1;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = sub_180510B10(v14, a1, a2, a3, a4, a5, a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v14)(v14, &unk_1806279D0, a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
