/*
 * XREFs of sub_1803FE24C @ 0x1803FE24C
 * Callers:
 *     sub_1803FE9D0 @ 0x1803FE9D0 (sub_1803FE9D0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FE2C4 @ 0x1803FE2C4 (sub_1803FE2C4.c)
 */

__int64 __fastcall sub_1803FE24C(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x20uLL);
  if ( v2 )
  {
    v4 = sub_1803FE2C4(v2);
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v4)(v4, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
