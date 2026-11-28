/*
 * XREFs of sub_1802EA6DC @ 0x1802EA6DC
 * Callers:
 *     sub_1802EB510 @ 0x1802EB510 (sub_1802EB510.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EA6DC(char *Src, __int64 a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  int v10; // esi
  _DWORD *v11; // rax
  _DWORD *v12; // rdi

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = sub_180040F50(0x70uLL);
  v12 = v11;
  if ( v11 )
  {
    v11[11] = 0;
    v11[12] = 0;
    *((_QWORD *)v11 + 7) = 0LL;
    v11[16] = 0;
    *((_QWORD *)v11 + 9) = 0LL;
    v11[10] = 1;
    *(_QWORD *)v11 = off_1805B7F68;
    *((_QWORD *)v11 + 1) = off_1805B5F68;
    *((_QWORD *)v11 + 2) = off_1805B5EA0;
    *((_QWORD *)v11 + 3) = off_1805B5EC0;
    *((_QWORD *)v11 + 4) = off_1805B5E80;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = sub_1800D0680(Src, (_QWORD *)v12 + 9);
    if ( v10 >= 0 )
    {
      *((_QWORD *)v12 + 13) = a5;
      *((_QWORD *)v12 + 10) = a2;
      *((_QWORD *)v12 + 11) = a3;
      v12[24] = a4;
      v10 = (**(__int64 (__fastcall ***)(_DWORD *, void *, _QWORD *))v12)(v12, &unk_1805FBDD8, a6);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
