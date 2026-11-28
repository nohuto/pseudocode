/*
 * XREFs of sub_180564018 @ 0x180564018
 * Callers:
 *     sub_180392BD4 @ 0x180392BD4 (sub_180392BD4.c)
 *     sub_180392FC4 @ 0x180392FC4 (sub_180392FC4.c)
 *     sub_180395F70 @ 0x180395F70 (sub_180395F70.c)
 * Callees:
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180564018(int a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_1801119B0(0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *v4 = &off_1805ABFE8;
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = a1;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_1800A6550((__int64)(v5 + 3), 5uLL);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
    }
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
