/*
 * XREFs of sub_180579B7C @ 0x180579B7C
 * Callers:
 *     sub_18057A3D0 @ 0x18057A3D0 (sub_18057A3D0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180271650 @ 0x180271650 (sub_180271650.c)
 *     sub_18057A77C @ 0x18057A77C (sub_18057A77C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180579B7C(__int64 *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  _DWORD *v6; // rcx

  v2 = 0;
  *a1 = 0LL;
  v3 = sub_1801119B0(0x10uLL);
  v5 = (__int64)v3;
  if ( v3 )
  {
    v3[3] = 1;
    *(_QWORD *)v3 = &off_1805D2BD8;
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
    *(_QWORD *)v5 = &off_1805AC0F8;
    LOBYTE(v4) = 1;
    sub_18057A77C(&unk_1806D8FA0, v4);
    *a1 = 0LL;
    if ( sub_18004E450(&iid, &iid) || sub_18004E450(v6, dword_180653388) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v2 = -2147467262;
    }
    sub_180271650(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
