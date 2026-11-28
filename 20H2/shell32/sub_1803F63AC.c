/*
 * XREFs of sub_1803F63AC @ 0x1803F63AC
 * Callers:
 *     sub_1803F6650 @ 0x1803F6650 (sub_1803F6650.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F64D8 @ 0x1803F64D8 (sub_1803F64D8.c)
 *     sub_1803F65D8 @ 0x1803F65D8 (sub_1803F65D8.c)
 *     sub_1803F6B50 @ 0x1803F6B50 (sub_1803F6B50.c)
 */

__int64 __fastcall sub_1803F63AC(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x98uLL);
  if ( v2 )
  {
    v4 = sub_1803F64D8(v2);
    *a1 = 0LL;
    v5 = v4;
    if ( sub_18004E450(&iid, &iid) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = 0;
    }
    else
    {
      v3 = sub_1803F65D8(v5, v6, a1);
      if ( v3 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v5 )
      sub_1803F6B50(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
