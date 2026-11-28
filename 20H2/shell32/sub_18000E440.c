/*
 * XREFs of sub_18000E440 @ 0x18000E440
 * Callers:
 *     sub_18000E3B0 @ 0x18000E3B0 (sub_18000E3B0.c)
 * Callees:
 *     sub_18000E508 @ 0x18000E508 (sub_18000E508.c)
 *     sub_18000F740 @ 0x18000F740 (sub_18000F740.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18000E440()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  int v2; // edi

  qword_1806D8608 = 0LL;
  v0 = sub_1801119B0(184LL, &unk_1806D9678);
  if ( v0 )
  {
    v1 = sub_18000F740(v0);
    v2 = sub_18000E508(v1);
    if ( v2 >= 0 )
    {
      if ( v1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
      qword_1806D8608 = v1;
      v2 = 0;
    }
    if ( v1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
