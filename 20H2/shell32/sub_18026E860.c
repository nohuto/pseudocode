/*
 * XREFs of sub_18026E860 @ 0x18026E860
 * Callers:
 *     sub_180272B7C @ 0x180272B7C (sub_180272B7C.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180271650 @ 0x180271650 (sub_180271650.c)
 */

__int64 __fastcall sub_18026E860(_QWORD *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_1801119B0(0x10uLL);
  v4 = v3;
  if ( v3 )
  {
    v5 = qword_1806D67F0;
    v3[3] = 1;
    *(_QWORD *)v3 = &off_1805B5388;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *(_QWORD *)v4 = &off_1805A73C8;
    *a1 = 0LL;
    if ( sub_18004E450(&stru_180604C78, &iid) || sub_18004E450(v6, v6) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v1 = -2147467262;
    }
    sub_180271650(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
