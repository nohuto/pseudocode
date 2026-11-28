/*
 * XREFs of sub_18032E624 @ 0x18032E624
 * Callers:
 *     sub_180331A1C @ 0x180331A1C (sub_180331A1C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803305C0 @ 0x1803305C0 (sub_1803305C0.c)
 */

__int64 __fastcall sub_18032E624(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  _OWORD *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(0x38uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    *v9 = off_1805BC4A0;
    v9[1] = off_1805BC4D0;
    *((_DWORD *)v9 + 4) = 1;
    *((_OWORD *)v9 + 2) = *(_OWORD *)&xmmword_1805F61D8;
    *((_DWORD *)v9 + 12) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v10[2] = *(_OWORD *)a1;
    *((_DWORD *)v10 + 12) = *(_DWORD *)(a1 + 16);
    *((_QWORD *)v10 + 3) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = QISearch(v10, &stru_1805AD8F0, a3, a4);
    sub_1803305C0(v10);
  }
  return v8;
}
