/*
 * XREFs of sub_1804FCB84 @ 0x1804FCB84
 * Callers:
 *     sub_1804FCC10 @ 0x1804FCC10 (sub_1804FCC10.c)
 *     sub_1804FCC64 @ 0x1804FCC64 (sub_1804FCC64.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FCB84(_QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_1801119B0(0x40uLL);
  v4 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x40uLL);
    v4[2] = 0;
    *(_QWORD *)v4 = &off_1805ABA08;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    *a1 = v4;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  return v2;
}
