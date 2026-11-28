/*
 * XREFs of sub_18055425C @ 0x18055425C
 * Callers:
 *     sub_18054DE40 @ 0x18054DE40 (sub_18054DE40.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055425C(
        __int64 a1,
        __int64 a2,
        const ITEMIDLIST *a3,
        ITEMIDLIST *a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  void *v9; // rax
  void *v10; // rdi
  unsigned int v11; // esi
  _DWORD *v12; // rax
  _DWORD *v13; // rbx

  if ( !a1 )
    return 2147942487LL;
  if ( a2 )
    v9 = ILCombine(a3, a4);
  else
    v9 = SHELL32_20(&a4->mkid.cb);
  v10 = v9;
  v11 = -2147024882;
  v12 = sub_180040F50(0x68uLL);
  v13 = v12;
  if ( v12 )
  {
    v12[11] = 0;
    v12[12] = 0;
    *((_QWORD *)v12 + 7) = 0LL;
    v12[16] = 0;
    v12[10] = 1;
    *(_QWORD *)v12 = off_1805D19E8;
    *((_QWORD *)v12 + 1) = off_1805B5F68;
    *((_QWORD *)v12 + 2) = off_1805B5EA0;
    *((_QWORD *)v12 + 3) = off_1805B5EC0;
    *((_QWORD *)v12 + 4) = off_1805B5E80;
    *((_QWORD *)v12 + 10) = sub_1805503F0;
    *((_QWORD *)v12 + 11) = a6;
    v12[24] = a7;
    *((_QWORD *)v12 + 9) = v10;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v10 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, void *, __int64, int))(*(_QWORD *)a1 + 24LL))(
            a1,
            v13,
            &unk_18064E940,
            -1LL,
            0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  CoTaskMemFree(v10);
  return v11;
}
