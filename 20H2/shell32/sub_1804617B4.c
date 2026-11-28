/*
 * XREFs of sub_1804617B4 @ 0x1804617B4
 * Callers:
 *     sub_1802EA230 @ 0x1802EA230 (sub_1802EA230.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045D11C @ 0x18045D11C (sub_18045D11C.c)
 */

__int64 __fastcall sub_1804617B4(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  _DWORD *v5; // rax
  __int64 v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x68uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    v5[11] = 0;
    *((_QWORD *)v5 + 7) = 0LL;
    v5[16] = 0;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 10) = 0LL;
    v5[10] = 1;
    v5[12] = 2;
    *(_QWORD *)v5 = off_1805C8678;
    *((_QWORD *)v5 + 1) = off_1805B5F68;
    *((_QWORD *)v5 + 2) = off_1805B5EA0;
    *((_QWORD *)v5 + 3) = off_1805B5EC0;
    *((_QWORD *)v5 + 4) = off_1805B5E80;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_18045D11C(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_1805FBDD8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
