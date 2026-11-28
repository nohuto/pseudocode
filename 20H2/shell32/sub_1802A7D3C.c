/*
 * XREFs of sub_1802A7D3C @ 0x1802A7D3C
 * Callers:
 *     SHELL32_928 @ 0x1802A9830 (SHELL32_928.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7F24 @ 0x1802A7F24 (sub_1802A7F24.c)
 *     sub_1802A7FE8 @ 0x1802A7FE8 (sub_1802A7FE8.c)
 */

__int64 __fastcall sub_1802A7D3C(_QWORD *a1, _QWORD *a2)
{
  LPVOID v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rbx

  *a1 = 0LL;
  v4 = sub_1801119B0(0x20uLL);
  if ( v4 )
  {
    v6 = sub_1802A7F24(v4);
    sub_1802A7FE8(v6 + 24, *a2);
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_1805F3398, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
