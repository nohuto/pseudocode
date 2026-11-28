/*
 * XREFs of sub_180553AFC @ 0x180553AFC
 * Callers:
 *     sub_18053FE80 @ 0x18053FE80 (sub_18053FE80.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180553ECC @ 0x180553ECC (sub_180553ECC.c)
 */

__int64 __fastcall sub_180553AFC(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // edi

  v6 = sub_180040F50(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[11] = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[16] = 0;
    v6[10] = 1;
    v6[12] = 3;
    *(_QWORD *)v6 = off_1805D1960;
    *((_QWORD *)v6 + 1) = off_1805B5F68;
    *((_QWORD *)v6 + 2) = off_1805B5EA0;
    *((_QWORD *)v6 + 3) = off_1805B5EC0;
    *((_QWORD *)v6 + 4) = off_1805B5E80;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    v6[26] = *(_DWORD *)a3;
    v6[27] = *(_DWORD *)(a3 + 4);
    *((_QWORD *)v6 + 9) = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180553ECC(v7, *(_QWORD *)(a3 + 8), *(_QWORD *)(a3 + 16));
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, void *, __int64, int))(*(_QWORD *)a1 + 24LL))(
             a1,
             v7,
             &unk_18064E930,
             -1LL,
             0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
