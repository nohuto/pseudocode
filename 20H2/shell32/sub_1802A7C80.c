/*
 * XREFs of sub_1802A7C80 @ 0x1802A7C80
 * Callers:
 *     sub_1802A8700 @ 0x1802A8700 (sub_1802A8700.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7EBC @ 0x1802A7EBC (sub_1802A7EBC.c)
 */

__int64 __fastcall sub_1802A7C80(_QWORD *a1, _QWORD **a2)
{
  LPVOID v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rbx

  *a1 = 0LL;
  v4 = sub_1801119B0(0x38uLL);
  if ( v4 )
  {
    v6 = sub_1802A7EBC(v4);
    v7 = *a2;
    v8 = v6;
    *(_QWORD *)(v6 + 16) = **a2;
    *(_QWORD *)(v6 + 32) = v7[2];
    *(_QWORD *)(v6 + 24) = v7[1];
    *(_QWORD *)(v6 + 40) = v7[3];
    *v7 = 0LL;
    v7[2] = 0LL;
    v7[1] = 0LL;
    v7[3] = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &stru_180605598, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
