/*
 * XREFs of sub_1803FFF90 @ 0x1803FFF90
 * Callers:
 *     sub_1804005F0 @ 0x1804005F0 (sub_1804005F0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180271650 @ 0x180271650 (sub_180271650.c)
 */

__int64 __fastcall sub_1803FFF90(_QWORD *a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_1801119B0(0x18uLL);
  v4 = v3;
  if ( v3 )
  {
    v5 = qword_1806D67F0;
    *((_DWORD *)v3 + 3) = 1;
    *v3 = &off_1805C5110;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *v4 = &off_1805C5000;
    v4[2] = 0LL;
    *a1 = 0LL;
    if ( sub_18004E450(&iid, &iid) || sub_18004E450(v6, &stru_180641FB8) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    }
    else
    {
      v1 = -2147467262;
    }
    sub_180271650((__int64)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
