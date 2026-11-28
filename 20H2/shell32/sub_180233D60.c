/*
 * XREFs of sub_180233D60 @ 0x180233D60
 * Callers:
 *     sub_1802363A0 @ 0x1802363A0 (sub_1802363A0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180233D60(__int64 *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_1801119B0(0x10uLL);
  v4 = (__int64)v3;
  if ( v3 )
  {
    v5 = qword_1806D67F0;
    v3[3] = 1;
    *(_QWORD *)v3 = &off_1805B38E8;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *(_QWORD *)v4 = &off_1805A6E28;
    *a1 = 0LL;
    if ( sub_18004E450(&iid, &iid) || sub_18004E450(v6, dword_18062AAE0) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v1 = -2147467262;
    }
    sub_1800BC3D0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
